/* sub_1414c7220 @ 0x1414c7220
 * 305 bytes, 13 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c7240 sub_1414c7d70
 *   0x1414c7262 sub_1414c84b0
 *   0x1414c7279 sub_1414c79c0
 *   0x1414c7288 sub_1414c79c0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: v128@xmm0 sub_1414c7220(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c7220_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414c7220_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7220_1) == 104, "");

struct class_14201e508; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0xd0_64 */

struct s_1414c84b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414c7220_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7220_32) == 16, "");

struct s_1414c7220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c7220_34 * */
    uint64_t f0x10_64; /* struct s_1414c7220_33 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7220_33) == 28, "");

struct s_1414c7220_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7220_34) == 24, "");

struct s_1414c7220_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c7220_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7220_35) == 16, "");

// 0x1414c7220 sub_1414c7220 (305 bytes)
// likely: the result (heuristic)
uint128_t sub_1414c7220(struct class_14201e508 *a1, struct s_1414c7220_1 *a2)
{
    uint128_t v1;
    uint64_t v2, v3, v6, v7;
    struct s_1414c84b0_0 *v4;
    struct s_1414c7220_32 *v5;
    struct s_1414c7220_33 *v8;
    uint32_t v9, v10;

    v1 = sub_1414c7d70(a1, a2);
    v2 = a1->f0x78_64;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x70_64 + (v3 << 3));
            if (v4 != NULL) {
                sub_1414c84b0(v4, a2);
            }
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    sub_1414c79c0((void *)a1 + 160, a2);
    sub_1414c79c0((void *)a1 + 184, a2);
    v5 = (struct s_1414c7220_32 *)a1->f0xd0_64;
    if (v5 == NULL) {
        return v1;
    }
    v6 = v5->f0x8_64;
    if (v6 == 0) {
        return v1;
    }
    v7 = 0;
    do {
        v8 = *(ptr_u *)(*(uint64_u *)a1->f0xd0_64 + (v7 << 3));
        if (v8 == NULL) goto continue_1414c732a;
        v8->f0x18_32 = v8->f0x18_32 + 1;
        v9 = v8->f0x18_32;
        if ((v9 & 0x70000000) == 0) goto continue_1414c732a;
        v10 = v9 & 0x8fffffff;
        v8->f0x18_32 = v10;
        if (((uint8_t)(v10 >> 27) & 1) != 0) {
            *(uint64_u *)(v8->f0x10_64 + 8) = v8->f0x8_64;
            *(uint64_u *)(v8->f0x8_64 + 16) = v8->f0x10_64;
            v8->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
            v8->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
            *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v8;
            *(ptr_u *)(a2->f0x60_64 + 8) = v8;
        }
    continue_1414c732a:
        v7 = v7 + 1;
    } while (v7 < v6);
    return v1;
}
