/* sub_1413c1320 @ 0x1413c1320
 * 325 bytes, 16 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c1351 (indirect)
 *   0x1413c1375 sub_1413c1210
 *   0x1413c13a5 sub_1413bd760
 *   0x1413c13df sub_14135f680
 *   0x1413c13ed sub_14135f700
 *   0x1413c144d (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a19a0 g_1423a19a0 read|arg|stored 8
 * interface:
 *   signature: i64@rax sub_1413c1320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141398b00_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1413c1320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1320_1) == 12, "");

struct s_1413c1320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413c1320_33 * */
    uint8_t _pad_0x40[832];
    uint32_t f0x380_32;
    uint8_t _pad_0x384[36];
    uint64_t f0x3a8_64; /* struct s_1413c1320_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1320_0) == 944, "");

struct class_142012cc8; /* likely: a class, its layout is in types.h */

struct s_1413c1320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1320_32) == 16, "");

struct s_1413c1320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413c1320_34 * */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[256];
    uint64_t f0x120_64; /* struct s_1413c1320_34 * */
    uint64_t f0x128_64; /* struct s_1413c1320_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1320_33) == 304, "");

struct s_1413c1320_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct class_3881 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1413c1320_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1320_34) == 32, "");

struct s_1413c1320_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1320_35) == 24, "");

// 0x1413c1320 sub_1413c1320 (325 bytes)
// likely: the result (heuristic)
struct s_1413c1320_1 *sub_1413c1320(struct s_1413c1320_0 *a1, struct s_1413c1320_1 *a2, void *a3, struct class_142012cc8 *a4)
{
    struct s_1413c1320_33 *v1, *v4;
    uint64_t v2;
    struct s_1413c1320_34 *v3;
    struct class_142012cc8 *v5;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a19a0 + 8))(&g_1423a19a0, a4) /* likely */;
    shadow_0 = *(uint32_u *)a3;
    local_38 = (uint64_t)&g_1423a19a0;
    local_30 = (uint64_t)a4;
    sub_1413c1210(a1, a2, &shadow_0, &local_38);
    v1 = (struct s_1413c1320_33 *)a1->f0x38_64;
    v2 = v1->f0x18_64;
    if (v2 < 32) {
        v3 = (struct s_1413c1320_34 *)sub_1413bd760((void *)v1 + 16, 32);
    } else {
        v3 = (struct s_1413c1320_34 *)v1->f0x10_64;
        v1->f0x10_64 = (uint64_t)v3 + 32;
        v1->f0x18_64 = v2 - 32;
    }
    if (v3 == NULL) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a19a0 + 16))(&g_1423a19a0, a4) /* likely */;
        return a2;
    }
    v3->f0x0_32 = 0x40000;
    v3->f0x8_64 = 0;
    v3->f0x10_32 = 0;
    v3->f0x18_64 = 0;
    v4 = (struct s_1413c1320_33 *)a1->f0x38_64;
    v3->f0x0_32 = *(uint32_u *)a3;
    if (a4 != NULL) {
        sub_14135f680(a4);
    }
    v5 = (struct class_142012cc8 *)v3->f0x8_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    v3->f0x8_64 = (uint64_t)a4;
    v3->f0x10_32 = a2->f0x8_32;
    if (a1->f0x3a8_64 == 0) {
        a1->f0x3a8_64 = (uint64_t)v3;
    }
    if (v4->f0x120_64 != 0) {
        *(ptr_u *)(v4->f0x128_64 + 24) = v3;
    } else {
        v4->f0x120_64 = (uint64_t)v3;
    }
    v4->f0x128_64 = (uint64_t)v3;
    a1->f0x380_32 = a1->f0x380_32 + 1;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a19a0 + 16))(&g_1423a19a0, a4) /* likely */;
    return a2;
}
