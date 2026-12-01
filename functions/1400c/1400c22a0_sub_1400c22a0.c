/* sub_1400c22a0 @ 0x1400c22a0
 * 345 bytes, 21 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c2400
 * calls:
 *   0x1400c2319 memset (import)
 *   0x1400c231e _errno (import)
 *   0x1400c232a _invalid_parameter_noinfo (import)
 *   0x1400c2332 _errno (import)
 *   0x1400c233e _invalid_parameter_noinfo (import)
 *   0x1400c2346 memcpy (import)
 *   0x1400c23bb memset (import)
 *   0x1400c23c0 _errno (import)
 *   0x1400c23cc _invalid_parameter_noinfo (import)
 *   0x1400c23d4 _errno (import)
 *   0x1400c23e0 _invalid_parameter_noinfo (import)
 *   0x1400c23e8 memcpy (import)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ffffe0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1400c22a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ffffe0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x51_8, f0x60_64, f0x68_64, f0xb1_8, f0xc0_64, f0xc8_64 */

// 0x1400c22a0 sub_1400c22a0 (345 bytes)
// likely: the result (heuristic)
struct class_141ffffe0 *sub_1400c22a0(struct class_141ffffe0 *this, struct class_141ffffe0 *a2)
{
    uint128_t v1, v7;
    uint64_t v2, v4, v5, v6, v8, v10, v11, v12;
    void *v3, *v9;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    this->f0x8_64 = a2->f0x8_64;
    this->f0x51_8 = 0;
    v1 = *(uint128_u *)((void *)a2 + 88);
    *(uint128_u *)((void *)this + 88) = v1;
    v2 = a2->f0x60_64;
    if (v2 > 16) {
        v3 = NULL;
    } else {
        this->f0x51_8 = 1;
        v3 = (void *)this + 16;
    }
    this->f0x68_64 = (uint64_t)v3;
    v4 = a2->f0x68_64;
    if (v4 != 0) {
        v5 = v2 << 2;
        if (v5 != 0) {
            if (v3 == NULL) {
                *(uint32_u *)_errno(v3, v4, v5) /* likely */ = 22;
                _invalid_parameter_noinfo() /* likely */;
            } else {
                v6 = (uint64_t)v_shuffle32x4(v1, v1, 2, 3, 0, 1) << 2;
                if (v6 >= v5) {
                    memcpy(v3, v4, v5) /* likely */;
                } else {
                    memset(v3, 0, v6) /* likely */;
                    *(uint32_u *)_errno() /* likely */ = 34;
                    _invalid_parameter_noinfo() /* likely */;
                }
            }
        }
    }
    this->f0xb1_8 = 0;
    v7 = *(uint128_u *)((void *)a2 + 184);
    *(uint128_u *)((void *)this + 184) = v7;
    v8 = a2->f0xc0_64;
    if (v8 > 16) {
        v9 = NULL;
    } else {
        this->f0xb1_8 = 1;
        v9 = (void *)this + 112;
    }
    this->f0xc8_64 = (uint64_t)v9;
    v10 = a2->f0xc8_64;
    if (v10 == 0) {
        return (struct class_141ffffe0 *)this;
    }
    v11 = v8 << 2;
    if (v11 == 0) {
        return (struct class_141ffffe0 *)this;
    }
    if (v9 == NULL) {
        *(uint32_u *)_errno(v9, v10, v11) /* likely */ = 22;
        _invalid_parameter_noinfo() /* likely */;
    } else {
        v12 = (uint64_t)v_shuffle32x4(v7, v7, 2, 3, 0, 1) << 2;
        if (v12 >= v11) {
            memcpy(v9, v10, v11) /* likely */;
        } else {
            memset(v9, 0, v12) /* likely */;
            *(uint32_u *)_errno() /* likely */ = 34;
            _invalid_parameter_noinfo() /* likely */;
        }
    }
    return (struct class_141ffffe0 *)this;
}
