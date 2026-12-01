/* class_142080fc0::vf0 @ 0x14180c170
 * name: class_142080fc0::vf0 (vtable); C name class_142080fc0__vf0
 * 340 bytes, 21 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180c18b GetCurrentThreadId (import)
 *   0x14180c1fd (indirect)
 *   0x14180c247 (indirect)
 *   0x14180c2ab SetEvent (import)
 * tail calls:
 *   SetEvent
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142080fc0 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x142080fc0 vtable_142080fc0 [code]
 * interface:
 *   signature: i64@rax class_142080fc0__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080fc0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x18_64, f0x20_32, f0x24_32, f0x28_32, f0x2c_32 */

// 0x14180c170 class_142080fc0__vf0 (340 bytes)
// likely: the result (heuristic)
uint64_t class_142080fc0__vf0(struct class_142080fc0 *this, uint64_t a2)
{
    uint64_t v1, v6, v9, v11, v12, v15, v22;
    uint32_t v2, v4, v5, v7, v10, v13, v14, v17, v18, v19, v20, v21, v23;
    bool v3;
    void *v8, *v16;

    v1 = GetCurrentThreadId() /* likely */;
    for (;;) {
        v2 = this->f0x8_32;
        v3 = v2 == -1;
        this->f0x8_32 = v3 ? 0 : v2;
        if (v3) {
            this->f0xc_32 = v1;
            this->f0x10_32 = 1;
            break;
        }
        if (this->f0xc_32 == (uint32_t)v1) {
            this->f0x10_32 = this->f0x10_32 + 1;
            break;
        }
    }
    v4 = this->f0x24_32;
    v5 = this->f0x20_32;
    if (v4 < v5) {
        v6 = v4;
    } else {
        if (v5 == 0) {
            v7 = 16;
        } else {
            v7 = v5 << 1;
        }
        v8 = *(ptr_u *)&g_1425578d0;
        v9 = VCALL(v8, 2)(v8, (uint64_t)v7 << 3, 127) /* likely */;
        v10 = this->f0x28_32;
        if (this->f0x24_32 == 0) {
            v11 = __clobbered_r8;
            v12 = 0;
        } else {
            v13 = 0;
            do {
                v11 = v10;
                v14 = v13 + 1;
                *(uint64_u *)(v9 + ((uint64_t)v13 << 3)) = *(uint64_u *)(this->f0x18_64 + (v11 << 3));
                v10 = (v10 + 1) % this->f0x20_32;
                v13 = v14;
            } while (v13 < this->f0x24_32);
            v12 = v14;
        }
        v15 = this->f0x18_64;
        if (v15 != 0) {
            v16 = *(ptr_u *)&g_1425578d0;
            VCALL(v16, 5)(v16, v15, v11, v12) /* likely */;
            this->f0x18_64 = 0;
        }
        v17 = this->f0x24_32;
        this->f0x18_64 = v9;
        this->f0x20_32 = v7;
        this->f0x2c_32 = v17;
        this->f0x28_32 = 0;
        v6 = v17;
    }
    *(uint64_u *)(this->f0x18_64 + ((uint64_t)this->f0x2c_32 << 3)) = a2;
    v18 = this->f0x2c_32;
    this->f0x24_32 = this->f0x24_32 + 1;
    v19 = v18 + 1;
    v20 = this->f0x20_32;
    v21 = v19 % v20;
    v22 = v19 / v20;
    this->f0x2c_32 = v21;
    v23 = this->f0x10_32;
    this->f0x10_32 = v23 - 1;
    if (v23 == 1) {
        this->f0xc_32 = 0;
        this->f0x8_32 = 0xffffffff;
    }
    if ((uint32_t)v6 != 0) {
        return v22;
    }
    SetEvent((void *)this + 112, v21, v6) /* likely */;
    return SetEvent((void *)this + 96) /* likely */;
}
