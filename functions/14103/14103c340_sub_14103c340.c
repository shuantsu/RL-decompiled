/* sub_14103c340 @ 0x14103c340
 * 140 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103c36c sub_14100c6c0
 *   0x14103c384 sub_14100c6c0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d1b0 slot 10, class_141f1d380 slot 10
 * vtable slots:
 *   slot 10 of 0x141f1d2b0 vtable_141f1d2b0 [code]
 *   slot 10 of 0x141f1d3f8 vtable_141f1d3f8 [code]
 * interface:
 *   signature: i32@rax sub_14103c340(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a150; /* likely: a class, its layout is in types.h */

struct s_14103c340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14103c340_32 * */
    uint8_t _pad_0x20[388];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103c340_32) == 424, "");

struct s_14103c340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103c340_33) == 188, "");

struct s_14103c340_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103c340_34) == 188, "");

// 0x14103c340 sub_14103c340 (140 bytes)
// likely: the result (heuristic)
int32_t sub_14103c340(struct class_141f1a150 *this, void *a2)
{
    struct s_14103c340_32 *v1;
    uint32_t v2, v3;

    v1 = *(ptr_u *)((void *)this - 104);
    if (v1 == NULL) {
        v2 = *(uint32_u *)a2;
        v3 = v2 & 0xf00;
        if (v3 > 768 || ((uint8_t)v2 == 0 && v3 != 768)) {
            return 2;
        }
        return 1;
    }
    while (v1->f0x1a4_32 != 0) {
        *(uint32_u *)a2 = *(uint32_u *)(sub_14100c6c0(v1) + 184);
        v1 = (struct s_14103c340_32 *)v1->f0x18_64;
        if (v1 == NULL) {
            v2 = *(uint32_u *)a2;
            v3 = v2 & 0xf00;
            if (v3 > 768 || ((uint8_t)v2 == 0 && v3 != 768)) {
                return 2;
            }
            return 1;
        }
    }
    *(uint32_u *)a2 = *(uint32_u *)(sub_14100c6c0(v1) + 184);
    v2 = *(uint32_u *)a2;
    v3 = v2 & 0xf00;
    if (v3 > 768 || ((uint8_t)v2 == 0 && v3 != 768)) {
        return 2;
    }
    return 1;
}
