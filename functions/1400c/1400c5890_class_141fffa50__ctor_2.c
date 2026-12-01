/* class_141fffa50::class_141fffa50 (2) @ 0x1400c5890
 * name: class_141fffa50::class_141fffa50 (2) (vtable); C name class_141fffa50__ctor_2
 * 255 bytes, 11 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c5990, unwind sub_1400c5a80
 * calls:
 *   0x1400c58aa sub_1400c5500
 *   0x1400c58cb class_141fff7e0::class_141fff7e0 (2)
 *   0x1400c58ec sub_1400c49b0
 *   0x1400c58fd sub_140092130
 *   0x1400c594e memset (import)
 *   0x1400c5953 _errno (import)
 *   0x1400c595f _invalid_parameter_noinfo (import)
 *   0x1400c5967 _errno (import)
 *   0x1400c5973 _invalid_parameter_noinfo (import)
 *   0x1400c597e memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fffa50 g_141fffa50 stored
 * constructor candidate of class_141fffa50 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141fffa50__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fffa50; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_64 */

// 0x1400c5890 class_141fffa50__ctor_2 (255 bytes)
// likely: the result (heuristic)
struct class_141fffa50 *class_141fffa50__ctor_2(struct class_141fffa50 *this, struct class_141fffa50 *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    sub_1400c5500(this, a2);
    this->vt = (void *)&g_141fffa50;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)this + 168), (void *)a2 + 168);
    *(uint128_u *)((void *)this + 224) = *(uint128_u *)((void *)a2 + 224);
    v1 = a2->f0xe8_64;
    sub_1400c49b0(v1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_140092130(v1 << 3) /* likely */;
    }
    this->f0xf0_64 = v2;
    v3 = a2->f0xf0_64;
    if (v3 == 0) {
        return this;
    }
    v4 = a2->f0xe8_64 << 3;
    if (v4 == 0) {
        return this;
    }
    if (v2 == 0) {
        *(uint32_u *)_errno(this, v3, v4) /* likely */ = 22;
        _invalid_parameter_noinfo() /* likely */;
    } else {
        v5 = this->f0xe8_64 << 3;
        if (v5 >= v4) {
            memcpy(v2, v3, v4) /* likely */;
        } else {
            memset(v2, 0, v5) /* likely */;
            *(uint32_u *)_errno() /* likely */ = 34;
            _invalid_parameter_noinfo() /* likely */;
        }
    }
    return this;
}
