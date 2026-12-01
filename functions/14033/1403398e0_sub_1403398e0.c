/* sub_1403398e0 @ 0x1403398e0
 * 324 bytes, 25 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140339924 sub_1403a6150
 *   0x14033994d sub_1403a6150
 *   0x140339991 sub_1403a6150
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i64@rax sub_1403398e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403398e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* struct s_1403398e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403398e0_1) == 136, "");

struct s_1403398e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403398e0_0 * */
    uint8_t _pad_0x88[736];
    uint64_t f0x368_64; /* pointer */
    uint8_t _pad_0x370[56];
    uint64_t f0x3a8_64;
    uint32_t f0x3b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403398e0_0) == 948, "");

struct s_1403398e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403398e0_32) == 60, "");

struct s_1403398e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403398e0_33) == 8, "");

struct s_1403398e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403398e0_34) == 8, "");

struct s_1403398e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403398e0_35) == 8, "");

// 0x1403398e0 sub_1403398e0 (324 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1403398e0(struct s_1403398e0_0 *a1, struct s_1403398e0_1 *a2)
{
    struct s_1403398e0_32 *v1;
    struct s_1403398e0_33 *v2;
    uint64_t v3, v6, v8;
    struct s_1403398e0_34 *v4;
    struct s_1403398e0_35 *v5;
    int32_t v7, v11;
    uint32_t v9, v14;
    void *v10, *v12, *v13;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (struct s_1403398e0_32 *)a2->f0x80_64;
    if (v1 == NULL) {
        return (void *)v1;
    }
    if (v1->f0x38_32 == -1) {
        v2 = (struct s_1403398e0_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v2 = (void *)v1 + 72;
    }
    v3 = v2->f0x0_64;
    if (a2->f0x38_32 == -1) {
        v4 = (struct s_1403398e0_34 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
    } else {
        v4 = (void *)a2 + 72;
    }
    if (v3 == v4->f0x0_64 || a1 == NULL) {
        return (void *)v1;
    }
    do {
        if (v1->f0x38_32 == -1) {
            v5 = (struct s_1403398e0_35 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
        } else {
            v5 = (void *)v1 + 72;
        }
        v6 = v5->f0x0_64;
        v7 = a1->f0x3b0_32;
        if (v7 == 0) goto continue_140339a09;
        v8 = a1->f0x3a8_64;
        v9 = *(uint32_u *)(((v8 == 0 ? (uint64_t)a1 + 928 : 0) | v8) + ((((int64_t)v7 - 1) & (int32_t)v6) << 2));
        if (v9 == -1) goto continue_140339a09;
        v10 = (void *)a1->f0x368_64;
        v11 = v9;
        do {
            v12 = v10 + (int64_t)v11 * 24;
            if (*(uint64_u *)v12 != v6) goto continue_1403399f1;
            if (v12 == NULL) break;
            v13 = *(ptr_u *)(v12 + 8);
            if (v13 == NULL) break;
            return v13;
        continue_1403399f1:
            v14 = *(uint32_u *)(v12 + 16);
            v11 = v14;
        } while (v11 != -1);
    continue_140339a09:
        a1 = (struct s_1403398e0_0 *)a1->f0x80_64;
    } while (a1 != NULL);
    return (void *)v1;
}
