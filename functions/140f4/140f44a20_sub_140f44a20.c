/* sub_140f44a20 @ 0x140f44a20
 * 424 bytes, 30 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f44a58 sub_1403a6150
 *   0x140f44a8a sub_1403a6150
 *   0x140f44aa1 sub_1403a7d00
 *   0x140f44aba GetOutermost
 *   0x140f44ac5 GetOutermost
 *   0x140f44aee sub_1403a6150
 *   0x140f44b1c sub_1403a6150
 *   0x140f44b33 sub_1403a7d00
 *   0x140f44bb2 sub_140edc4d0
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i64@rax sub_140f44a20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f44a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140f44a20_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140f44a20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44a20_32) == 88, "");

struct s_140f44a20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140f44a20_33 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140f44a20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44a20_33) == 88, "");

struct s_140f44a20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44a20_34) == 60, "");

struct s_140f44a20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44a20_35) == 60, "");

struct s_140f44a20_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44a20_36) == 8, "");

struct s_140f44a20_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44a20_37) == 8, "");

struct s_140f44a20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44a20_38) == 60, "");

struct s_140f44a20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44a20_39) == 60, "");

struct s_140f44a20_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44a20_40) == 8, "");

struct s_140f44a20_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44a20_41) == 8, "");

// 0x140f44a20 sub_140f44a20 (424 bytes)
// likely: the result (heuristic)
uint64_t sub_140f44a20(void *a1, void *a2)
{
    struct s_140f44a20_32 *v1, *v13, *v14;
    struct s_140f44a20_33 *v2, *v15, *v16;
    struct s_140f44a20_34 *v3;
    struct s_140f44a20_36 *v4;
    struct s_140f44a20_35 *v5;
    struct s_140f44a20_37 *v6;
    struct s_140f44a20_38 *v7;
    struct s_140f44a20_39 *v8;
    struct s_140f44a20_40 *v9;
    uint32_t v10;
    struct s_140f44a20_41 *v11;
    uint64_t v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)a2;
    v3 = (struct s_140f44a20_34 *)v1->f0x50_64;
    if ((uint64_t)v3 != v2->f0x50_64) {
        if (v3->f0x38_32 == -1) {
            v4 = (struct s_140f44a20_36 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
        } else {
            v4 = (void *)v3 + 72;
        }
        shadow_1 = v4->f0x0_64;
        v5 = (struct s_140f44a20_35 *)v2->f0x50_64;
        if (v5->f0x38_32 == -1) {
            v6 = (struct s_140f44a20_37 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
        } else {
            v6 = (void *)v5 + 72;
        }
        shadow_0 = v6->f0x0_64;
        return sub_1403a7d00(&shadow_1, &shadow_0);
    }
    v7 = (struct s_140f44a20_38 *)GetOutermost(v2);
    v8 = (struct s_140f44a20_39 *)GetOutermost(v1);
    if (v8->f0x38_32 == -1) {
        v9 = (struct s_140f44a20_40 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
    } else {
        v9 = (void *)v8 + 72;
    }
    v10 = v7->f0x38_32;
    shadow_1 = v9->f0x0_64;
    if (v10 == -1) {
        v11 = (struct s_140f44a20_41 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
    } else {
        v11 = (void *)v7 + 72;
    }
    shadow_0 = v11->f0x0_64;
    v12 = sub_1403a7d00(&shadow_1, &shadow_0);
    if ((uint32_t)v12 != 0) {
        return v12;
    }
    v13 = v1;
    for (;;) {
        v14 = (struct s_140f44a20_32 *)v13->f0x40_64;
        if ((void *)v14 == v8) break;
        if (v14 == NULL) {
            v13 = NULL;
            break;
        }
        v13 = v14;
    }
    v15 = v2;
    for (;;) {
        v16 = (struct s_140f44a20_33 *)v15->f0x40_64;
        if ((void *)v16 == v7) break;
        if (v16 == NULL) {
            v15 = NULL;
            break;
        }
        v15 = v16;
    }
    if (v13 == NULL) {
        return (uint32_t)-(int32_t)(v15 != NULL);
    }
    if (v15 == NULL) {
        return 1;
    }
    v12 = sub_140edc4d0(v1, v13, v2, v15);
    return v12;
}
