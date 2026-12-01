/* sub_1414138e0 @ 0x1414138e0
 * 333 bytes, 24 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141413921 sub_1413b3ef0
 *   0x14141394a sub_141414540
 *   0x14141397c sub_14137f310
 *   0x141413991 sub_1414146e0
 *   0x1414139d0 sub_141411ee0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1414138e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414126f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1414138e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64; /* struct s_1414138e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414138e0_1) == 1056, "");

struct s_1414138e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414138e0_35 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414138e0_0) == 28, "");

struct s_1414138e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414138e0_32) == 104, "");

struct s_1414138e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414138e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414138e0_33) == 16, "");

struct s_1414138e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[44];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414138e0_34) == 72, "");

struct s_1414138e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414138e0_35) == 25, "");

// 0x1414138e0 sub_1414138e0 (333 bytes)
// likely: the result (heuristic)
int32_t sub_1414138e0(struct s_1414138e0_0 *a1, struct s_1414138e0_1 *a2, int32_t a3)
{
    struct s_1414138e0_32 *v1, *v6, *v11;
    int32_t v2;
    uint32_t v3, v7, v17;
    uint8_t v4;
    uint64_t v5, v8, v10, v12, v14, v16;
    bool v9;
    struct s_1414138e0_34 *v13, *v15;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414138e0_32 *)a2->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a2 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 0) {
        sub_1413b3ef0(v1);
    }
    v3 = v1->f0x4c_32;
    v4 = *(uint8_t *)(v3 + v1->f0x60_64);
    v1->f0x4c_32 = v3 + 1;
    if (a3 < 3 || v4 != 255) {
        v5 = v4;
    } else {
        v5 = (uint16_t)sub_141414540(a2);
    }
    v6 = (struct s_1414138e0_32 *)a2->f0x418_64;
    if (v6 == NULL) {
        v6 = (void *)a2 + 80;
    }
    v7 = v6->f0x54_32 - v6->f0x50_32 + v6->f0x4c_32;
    sub_14137f310();
    v8 = a1->f0x18_32;
    v9 = (uint32_t)v5 == 0;
    if (!v9) {
        sub_1414146e0((void *)a1 + 16, (uint32_t)(v8 + v5));
    }
    if (v9) {
        return v7;
    }
    v10 = 0;
    do {
        v11 = (struct s_1414138e0_32 *)a2->f0x418_64;
        if (v11 == NULL) {
            v11 = (void *)a2 + 80;
        }
        v11->f0x29_8 = 0;
        shadow_0 = ((uint64_t)(uint32_t)(v10 + v8) << 4) + a1->f0x10_64;
        sub_141411ee0(&shadow_0, a2, (uint32_t)a3);
        v12 = shadow_0 + 8;
        v13 = *(ptr_u *)v12;
        if (v13 != NULL && (v13->f0x10_64 != 0 || v13->f0x44_32 != -1)) {
            v14 = a1->f0x0_64 + 24;
            *(uint8_t *)v14 = *(uint8_t *)v14 | 1;
        }
        v15 = *(ptr_u *)v12;
        if (v15 != NULL && v15->f0x44_32 != -1) {
            v16 = a1->f0x0_64 + 24;
            *(uint8_t *)v16 = *(uint8_t *)v16 | 4;
        }
        v17 = (uint32_t)v10 + 1;
        v10 = v17;
    } while (v17 < (uint32_t)v5);
    return v7;
}
