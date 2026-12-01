/* class_1420a2590::vf89 @ 0x141906050
 * name: class_1420a2590::vf89 (vtable); C name class_1420a2590__vf89
 * 359 bytes, 13 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141906082 sub_141922500
 *   0x141906142 sub_141947e20
 *   0x141906151 sub_141947cd0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a2590 (slot 89, introduced)
 * vtable slots:
 *   slot 89 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i64@rax class_1420a2590__vf89(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x368_64, f0x370_64, f0x4f8_64 */

struct s_141906050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141906050_32) == 24, "");

// 0x141906050 class_1420a2590__vf89 (359 bytes)
// likely: the result (heuristic)
uint64_t class_1420a2590__vf89(struct class_1420a2590 *this, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v8, v11, v13;
    void *v2, *v5, *v7, *v14;
    struct s_141906050_32 *v4;
    int64_t v9;
    uint32_t v10, v12;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a3;
    local_48 = 0;
    local_40 = 0;
    sub_141922500((void *)this + 1272, a3, &local_48, /*out rax*/ &v2);
    if (a3 == 0) {
        return (uint64_t)v2;
    }
    shadow_0 = v1;
    v3 = 0;
    do {
        v4 = *(ptr_u *)a2;
        v5 = (void *)this->f0x4f8_64;
        a2 = a2 + 8;
        shadow_1 = (uint64_t)a2;
        v6 = v4->f0x10_64;
        v7 = v5 + v3;
        v8 = *(uint64_u *)v7;
        *(uint64_u *)v7 = v6;
        *(uint32_u *)(this->f0x4f8_64 + v3 + 8) = 0;
        v9 = this->f0x370_64 - this->f0x368_64;
        v2 = (void *)((uint64_t)((int64_t)mulhi_s64((uint64_t)v9, 0x6666666666666667) >> 4) >> 63);
        v10 = v9 / 40;
        if (v8 == 0) {
            v11 = v1;
            goto continue_b10;
        }
        v12 = 0;
        for (;;) {
            if (v12 >= v10) break;
            v2 = (void *)this->f0x368_64;
            v13 = (uint64_t)v12 * 40;
            if (*(uint64_u *)(v2 + v13 + 32) != v8) goto continue_b8;
            if (this->f0x8_32 == 2) {
                v14 = (void *)this + 1328;
                sub_141947e20(v14, v8);
                sub_141947cd0(v14, v6);
            }
            v2 = (void *)this->f0x368_64;
            *(uint64_u *)(v2 + v13 + 32) = v6;
        continue_b8:
            v12 = v12 + 1;
        }
        v11 = shadow_0;
        a2 = (void *)shadow_1;
    continue_b10:
        v1 = v11 - 1;
        shadow_0 = v1;
        v3 = v3 + 16;
    } while (v11 != 1);
    return (uint64_t)v2;
}
