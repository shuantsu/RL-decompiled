/* class_141d8b918::vf13 @ 0x140c3c460
 * name: class_141d8b918::vf13 (vtable); C name class_141d8b918__vf13
 * 189 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3c46d sub_1403b6a50
 *   0x140c3c4bb (indirect)
 *   0x140c3c4fb (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d8b918 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141d8b918 vtable_141d8b918 [code]
 * interface:
 *   signature: i64@rax class_141d8b918__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c3c460_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3c460_1) == 48, "");

struct class_141d8b918; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32, f0xd0_64, f0xd8_32 */

// 0x140c3c460 class_141d8b918__vf13 (189 bytes)
// likely: the result (heuristic)
uint64_t class_141d8b918__vf13(struct class_141d8b918 *this, struct s_140c3c460_1 *a2)
{
    uint64_t v1, v2, v6;
    int32_t v3, v5, v7, v9;
    void *v4, *v8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = sub_1403b6a50(this, a2);
    if (a2->f0x2c_32 != 0) {
        return v1;
    }
    if ((int32_t)this->f0xc8_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = (void *)a2->f0x0_64;
            shadow_1 = *(uint64_u *)(v2 + this->f0xc0_64);
            v1 = VTCALL(v4, 7)(a2, &shadow_1) /* likely */;
            v5 = v3 + 1;
            v2 = v2 + 8;
            v3 = v5;
        } while (v3 < (int32_t)this->f0xc8_32);
    }
    if ((int32_t)this->f0xd8_32 >= 1) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = (void *)a2->f0x0_64;
            shadow_1 = *(uint64_u *)(v6 + this->f0xd0_64);
            v1 = VTCALL(v8, 7)(a2, &shadow_1) /* likely */;
            v9 = v7 + 1;
            v6 = v6 + 8;
            v7 = v9;
        } while (v7 < (int32_t)this->f0xd8_32);
    }
    return v1;
}
