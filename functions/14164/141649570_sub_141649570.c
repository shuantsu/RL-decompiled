/* sub_141649570 @ 0x141649570
 * 298 bytes, 18 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141649597 (indirect)
 *   0x141649638 sub_141624f30
 *   0x141649674 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141649570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141624f30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141649570_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_141649570_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649570_1) == 104, "");

struct s_141649570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141649570_32 * */
    uint64_t f0x18_64; /* struct s_141649570_32 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_141649570_32 * */
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649570_0) == 52, "");

struct s_141649570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141649570_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649570_32) == 40, "");

struct s_141649570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649570_33) == 228, "");

// 0x141649570 sub_141649570 (298 bytes)
// likely: the result (heuristic)
int8_t sub_141649570(struct s_141649570_0 *a1, struct s_141649570_1 *a2, uint64_t a3)
{
    int64_t v1;
    uint64_t v2, v7, v9, v10, v12;
    float v3, v4, v5, v6, v8;
    struct s_141649570_32 *v11;

    v1 = VCALL(a2, 20)(a2) /* likely */;
    v2 = a2->f0x60_64;
    v3 = (float)v1;
    if (v1 > -1) {
        v4 = v3;
    } else {
        v4 = v3 + 1.8446744e19f;
    }
    v5 = v4 * a1->f0x30_f32;
    if (!(v5 >= 9.223372e18f)) {
        v6 = v5;
        v7 = 0;
    } else {
        v8 = v5 - 9.223372e18f;
        v6 = v8;
        if (v8 >= 9.223372e18f) {
            v7 = 0;
        } else {
            v7 = 0x8000000000000000;
        }
    }
    v9 = f32_to_i64_trunc(v6) + v7 + v2 + a3;
    if ((int64_t)(v1 - a1->f0x20_64) < (int64_t)f32_to_i64_trunc(v5)) {
        v10 = a1->f0x18_64;
        if (v10 == 0 || v9 <= v10) goto L_b16;
    }
    if (a1->f0x8_32 != 0) {
        *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + 224) = 10;
        return 1;
    }
    sub_141624f30(a1, a2);
    v11 = (struct s_141649570_32 *)a1->f0x18_64;
    if (v11 == NULL || v9 <= (uint64_t)v11) {
        return 1;
    }
    v12 = a1->f0x20_64;
    if (a3 <= v1 - v12) {
        v9 = a1->f0x28_64;
    } else {
        v9 = v2 + (v12 - v1) + a3;
        a1->f0x28_64 = v9;
    }
L_b16:
    VCALL(a2, 6)(a2, v9) /* likely */;
    a1->f0x28_64 = a2->f0x60_64;
    return 1;
}
