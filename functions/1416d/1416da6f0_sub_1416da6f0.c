/* sub_1416da6f0 @ 0x1416da6f0
 * 517 bytes, 41 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416da7a7 sub_1416e9c60
 *   0x1416da7b2 sub_1416d9d30
 *   0x1416da7cd sub_1416daa60
 *   0x1416da7e9 sub_1416ef4a0
 *   0x1416da80f sub_1416ef340
 *   0x1416da828 sub_1416dc160
 *   0x1416da83c sub_1416da900
 *   0x1416da877 sub_1416ef4a0
 *   0x1416da8a7 sub_1416da0a0
 *   0x1416da8c3 sub_1416da0a0
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416da6f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d9ff0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1416da6f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416da6f0_35 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_1416da6f0_32 * */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[112];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[4000];
    uint64_t f0x1078_64;
    uint8_t _pad_0x1080[1432];
    uint32_t f0x1618_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da6f0_1) == 5660, "");

struct s_1416da6f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* struct s_1416da6f0_33 * */
    uint8_t _pad_0x28[336];
    uint8_t f0x178_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da6f0_0) == 377, "");

struct s_1416da6f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416da6f0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da6f0_32) == 8, "");

struct s_1416da6f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416da6f0_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1416da6f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da6f0_33) == 24, "");

struct s_1416da6f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da6f0_34) == 40, "");

struct s_1416da6f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da6f0_35) == 16, "");

// 0x1416da6f0 sub_1416da6f0 (517 bytes)
// likely: the result (heuristic)
int32_t sub_1416da6f0(struct s_1416da6f0_0 *a1, struct s_1416da6f0_1 *a2)
{
    int32_t v1;
    struct s_1416da6f0_32 *v2, *v4, *v5;
    uint8_t v3;
    struct s_1416da6f0_33 *v6;
    void *v7;
    uint64_t v8, v10;
    struct s_1416da6f0_35 *v9;

    if (a1 == NULL || a1->f0x0_32 != 0xbab1e) {
        return 1;
    }
    if (a2 == NULL || a2->f0x1618_32 != 0xc0dedbad) {
        return 2;
    }
    if (a2->f0xd0_64 == 0) {
        return 0;
    }
    if (a1->f0x178_8 != 0) {
        return 8;
    }
    v1 = a2->f0x48_32;
    v2 = (struct s_1416da6f0_32 *)a2->f0x10_64;
    if (v2 == NULL || v2->f0x0_64 != (uint64_t)a2) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    if (v1 <= 14) {
        a1->f0x1c_32 = a1->f0x1c_32 - 1;
    }
    v4 = (struct s_1416da6f0_32 *)a2->f0x10_64;
    if (v4 != NULL && a2->f0x48_32 - 9 <= 5) {
        v4->f0x0_64 = (uint64_t)a2;
        sub_1416e9c60(a2->f0x10_64, 2);
        v3 = 1;
    }
    sub_1416d9d30(a2);
    if (a2->f0x10_64 != 0 && v3 != 0) {
        sub_1416daa60(a2, a2->f0x4c_32, v1 < 15) /* likely */;
    }
    if (a2->f0x18_64 != 0) {
        sub_1416ef4a0((void *)a1 + 64, (void *)a2 + 24, 0) /* likely */;
    }
    if (a2->f0xc8_32 == 1) {
        a2->f0xc0_64 = 0;
        a2->f0xc8_32 = 0;
    }
    sub_1416ef340((void *)a2 + 4600, 0) /* likely */;
    a2->f0x1078_64 = 0;
    a2->f0x48_32 = 15;
    sub_1416dc160(a1, a2);
    v5 = (struct s_1416da6f0_32 *)a2->f0x10_64;
    if (v5 != NULL) {
        v5->f0x0_64 = 0;
        sub_1416da900(a2);
    }
    a2->f0xd0_64 = 0;
    v6 = (struct s_1416da6f0_33 *)a1->f0x20_64;
    if (v6 != NULL) {
        while (*(uint64_u *)(v6->f0x0_64 + 32) != (uint64_t)a2) {
            v6 = (struct s_1416da6f0_33 *)v6->f0x10_64;
            if (v6 == NULL) goto L_b31;
        }
        sub_1416ef4a0((void *)a1 + 32, v6, 0) /* likely */;
    }
L_b31:
    v7 = (void *)a2->f0x8_64;
    v8 = a2->f0x0_64;
    if (v7 == NULL) {
        a1->f0x8_64 = v8;
    } else {
        *(uint64_u *)v7 = v8;
    }
    v9 = (struct s_1416da6f0_35 *)a2->f0x0_64;
    v10 = a2->f0x8_64;
    if (v9 != NULL) {
        v9->f0x8_64 = v10;
        a1->f0x18_32 = a1->f0x18_32 - 1;
        sub_1416da0a0(a1);
        return 0;
    }
    a1->f0x18_32 = a1->f0x18_32 - 1;
    a1->f0x10_64 = v10;
    sub_1416da0a0(a1);
    return 0;
}
