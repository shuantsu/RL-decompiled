/* sub_141805090 @ 0x141805090
 * 373 bytes, 29 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418050c9 sub_1418ac770
 *   0x141805181 sub_141807cb0
 *   0x1418051dc sub_141805b50
 *   0x1418051e8 sub_14187dba0
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141805090(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141805090_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141805090_32 * */
    uint8_t _pad_0x50[304];
    uint64_t f0x180_64; /* struct s_1418ac770_0 * */
    uint8_t _pad_0x188[32];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805090_2) == 425, "");

struct s_141805090_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* struct s_141805090_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805090_1) == 88, "");

struct s_141805090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_141805090_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805090_0) == 176, "");

struct s_141805090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805090_32) == 40, "");

struct s_141805090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[344];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805090_33) == 425, "");

struct s_1418ac770_0; /* likely: accessed elsewhere (types.h) */

struct s_141805090_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805090_34) == 40, "");

struct s_141805090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805090_35) == 36, "");

struct s_141805090_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* struct s_141805090_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805090_36) == 96, "");

struct s_141805090_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141805090_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805090_37) == 32, "");

// 0x141805090 sub_141805090 (373 bytes)
// likely: that there is no result (heuristic)
void sub_141805090(struct s_141805090_0 *a1, struct s_141805090_1 *a2, struct s_141805090_2 *a3)
{
    struct s_141805090_32 *v1;
    struct s_141805090_33 *v2, *v18;
    uint64_t v3, v14, v16, v17;
    void *v4, *v5, *v8, *v13;
    struct s_141805090_34 *v6;
    struct s_141805090_35 *v7;
    uint32_t v9;
    struct s_141805090_36 *v10, *v12;
    bool v11;
    struct s_141805090_37 *v15;

    v1 = (struct s_141805090_32 *)a3->f0x48_64;
    v2 = (struct s_141805090_33 *)a2->f0x50_64;
    v3 = v2->f0x48_64;
    if ((uint8_t)sub_1418ac770(a3->f0x180_64, v2, a3) == 0) {
        return;
    }
    v4 = (void *)v1->f0x20_64;
    v5 = (void *)v1->f0x18_64;
    if (v5 != v4) {
        v6 = NULL;
        do {
            v7 = *(ptr_u *)v5;
            v8 = (void *)v7->f0x8_64;
            if ((v8 != v1 || v7->f0x10_64 != v3) && ((uint64_t)v8 != v3 || v7->f0x10_64 != (uint64_t)v1)) goto continue_b14;
            v9 = v7->f0x20_32;
            if (v9 > 2) goto continue_b14;
            v10 = (void *)v7 - 16;
            v11 = v7 != NULL;
            if (v11) {
                v12 = v10;
            } else {
                v12 = NULL;
            }
            v6 = (struct s_141805090_34 *)v12->f0x58_64;
            if (v9 != 2) goto continue_b14;
            if (!v11) {
                v10 = NULL;
            }
            v13 = (void *)v10->f0x40_64;
            if ((v13 == NULL ? 0 : (uint64_t)v13 - 8) != (uint64_t)a3) goto continue_b14;
            v14 = v10->f0x38_64;
            if ((v14 == 0 ? 0 : v14 - 8) == a2->f0x50_64) {
                sub_14187dba0(v10, a2->f0x48_32);
                return;
            }
        continue_b14:
            v5 = v5 + 8;
        } while (v5 != v4);
        if (v6 != NULL) goto L_b23;
    }
    v15 = (struct s_141805090_37 *)a1->f0xa8_64;
    v16 = a3->f0x48_64;
    v17 = *(uint64_u *)(a2->f0x50_64 + 72);
    if (v15->f0x18_64 == 0) {
        sub_141807cb0(v15);
    }
    v6 = (struct s_141805090_34 *)v15->f0x18_64;
    v15->f0x18_64 = v6->f0x0_64;
    if (v6 != NULL) {
        v6->f0x0_64 = v17;
        v6->f0x8_64 = v16;
        v6->f0x10_64 = 0xffffffffffffffff;
        v6->f0x18_32 = 0;
        v6->f0x20_64 = 0;
    }
L_b23:
    if ((a3->f0x1a8_8 & 7) == 0) {
        v18 = (struct s_141805090_33 *)a2->f0x50_64;
        if ((v18->f0x1a8_8 & 7) == 0) {
            v10 = (struct s_141805090_36 *)sub_141805b50(a1, v18, a3, v6);
            sub_14187dba0(v10, a2->f0x48_32);
        }
    }
    return;
}
