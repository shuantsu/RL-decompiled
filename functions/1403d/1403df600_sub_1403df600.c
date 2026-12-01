/* sub_1403df600 @ 0x1403df600
 * 500 bytes, 15 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403df670 (indirect)
 *   0x1403df69d CreateThread (import)
 *   0x1403df6d4 (indirect)
 *   0x1403df6eb (indirect)
 *   0x1403df6fa lstrlenW (import)
 *   0x1403df71d sub_14038f5c0
 *   0x1403df72d memset (import)
 *   0x1403df751 WideCharToMultiByte (import)
 *   0x1403df77a sub_1403e17d0
 *   0x1403df7a7 sub_14038f780
 *   0x1403df7bd (indirect)
 *   0x1403df7d4 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b7ab70 "Unnamed UE3"
 * globals:
 *   0x1424f2850 g_1424f2850 read 8
 * class: class_141b7b220 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1403df600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32 */

// 0x1403df600 sub_1403df600 (500 bytes)
// likely: the result (heuristic)
int8_t sub_1403df600(struct class_141b7b220 *this, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v9;
    void *v3, *v4, *v10, *v11;
    uint64_t v5, v6, v8;
    uint8_t v7;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint8_t local_d4[132];
    uint64_t local_50;

    v1 = a6;
    this->f0x20_32 = a7;
    v2 = a5;
    this->f0x10_64 = (uint64_t)a2;
    this->f0x1c_32 = v2;
    this->f0x18_32 = a4;
    v3 = *(ptr_u *)&g_1424f2850;
    local_f8 = 0;
    v4 = (void *)VCALL(v3, 1)(v3, 1, 0) /* likely */;
    local_e8 = (uint64_t)this;
    local_e0 = (uint64_t)v4;
    v5 = CreateThread(0, v1, sub_1403e2060, &local_e8, 0, (void *)this + 36) /* likely */;
    local_f0 = v5;
    this->f0x8_64 = v5;
    local_f8 = this->f0x24_32;
    if (v5 != 0) {
        VCALL(v4, 5)(v4, 0xffffffff) /* likely */;
        if (a3 == 0) {
            v6 = (uint64_t)"Unnamed UE3";
            v7 = 0;
        } else {
            local_d8 = 0;
            v8 = lstrlenW(a3) /* likely */;
            v9 = (v8 << 1) + 2;
            if (v9 < 129) {
                v6 = (uint64_t)local_d4;
            } else {
                v6 = sub_14038f5c0(v9) /* likely */;
            }
            memset(v6, 0, v9) /* likely */;
            WideCharToMultiByte(local_d8, 0, a3, (uint32_t)v8, v6, v9, 0, 0) /* likely */;
            v5 = local_f0;
            local_50 = v6;
            v7 = 1;
        }
        sub_1403e17d0(local_f8, v6);
        if ((v7 & 1) != 0) {
            v10 = (void *)local_50;
            if (v10 != NULL) {
                *(uint8_t *)v10 = 0;
                if (local_50 != (uint64_t)local_d4) {
                    sub_14038f780();
                }
            }
        }
    } else {
        if (a5 == 1 && a2 != NULL) {
            VCALL(a2, 4)(a2, 1) /* likely */;
        }
        this->f0x10_64 = 0;
    }
    v11 = *(ptr_u *)&g_1424f2850;
    VCALL(v11, 2)(v11, v4) /* likely */;
    return v5 != 0;
}
