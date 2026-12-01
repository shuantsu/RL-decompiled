/* sub_14086d590 @ 0x14086d590
 * 428 bytes, 33 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086d5a8 sub_1406ce680
 *   0x14086d634 sub_1406ce680
 *   0x14086d6a6 (indirect)
 * structure: 20 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80d60 slot 95, class_141c810a8 slot 95, class_141c813f8 slot 95, class_141c81748 slot 95, class_141caac48 slot 95, class_141caafe8 slot 95, class_141cab388 slot 95, class_141cb88a0 slot 95, … (156 in all)
 * vtable slots:
 *   slot 95 of 0x141c80d60 vtable_141c80d60 [code]
 *   slot 95 of 0x141c810a8 vtable_141c810a8 [code]
 *   slot 95 of 0x141c813f8 vtable_141c813f8 [code]
 *   slot 95 of 0x141c81748 vtable_141c81748 [code]
 *   slot 95 of 0x141caac48 vtable_141caac48 [code]
 *   slot 95 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 95 of 0x141cab388 vtable_141cab388 [code]
 *   slot 95 of 0x141cb88a0 vtable_141cb88a0 [code]
 *   slot 95 of 0x141cb8bf0 vtable_141cb8bf0 [code]
 *   slot 95 of 0x141cb8f40 vtable_141cb8f40 [code]
 *   slot 95 of 0x141cb9290 vtable_141cb9290 [code]
 *   slot 95 of 0x141cb95e0 vtable_141cb95e0 [code]
 *   slot 95 of 0x141cb9930 vtable_141cb9930 [code]
 *   slot 95 of 0x141cb9c80 vtable_141cb9c80 [code]
 *   slot 95 of 0x141cb9fd0 vtable_141cb9fd0 [code]
 *   slot 95 of 0x141cba320 vtable_141cba320 [code]
 * interface:
 *   signature: void sub_14086d590(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cbe2b0::vf87 at 0x14086d563, through class_141cbe2b0::vf95 (vf95_DumpTempAllocsToFile)
 */
struct s_14086d590_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14086d590_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d590_1) == 88, "");

struct s_14086d590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14086d590_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d590_0) == 112, "");

struct s_14086d590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14086d590_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d590_32) == 136, "");

struct s_14086d590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d590_33) == 340, "");

struct s_14086d590_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14086d590_35 * */
    uint8_t _pad_0x58[168];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d590_34) == 268, "");

struct s_14086d590_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14086d590_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d590_35) == 136, "");

// 0x14086d590 sub_14086d590 (428 bytes)
// likely: that there is no result (heuristic)
void sub_14086d590(struct s_14086d590_0 *a1, struct s_14086d590_1 *a2, int32_t a3)
{
    uint64_t v1, v4, v7, v9, v11, v14;
    struct s_14086d590_32 *v2;
    struct s_14086d590_33 *v3;
    int32_t v5, v6, v12, v15, v16, v17;
    struct s_14086d590_34 *v8;
    struct s_14086d590_35 *v10;
    void *v13;

    if (a2 != NULL) {
        v1 = sub_1406ce680();
        if (v1 != 0) {
            v2 = (struct s_14086d590_32 *)a2->f0x50_64;
            if (v2 == NULL) {
                a2 = NULL;
            } else {
                while ((uint64_t)v2 != v1) {
                    v2 = (struct s_14086d590_32 *)v2->f0x80_64;
                    if (v2 == NULL) {
                        a2 = NULL;
                        break;
                    }
                }
            }
        }
    }
    v3 = (struct s_14086d590_33 *)a1->f0x68_64;
    if (v3 == NULL || a2 == NULL) {
        return;
    }
    if ((int32_t)v3->f0x150_32 < 1) {
        return;
    }
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v4 + v3->f0x148_64);
        if (v8 == NULL) goto continue_b29;
        v9 = sub_1406ce680();
        if (v9 != 0) {
            v10 = (struct s_14086d590_35 *)v8->f0x50_64;
            if (v10 == NULL) goto continue_b29;
            while ((uint64_t)v10 != v9) {
                v10 = (struct s_14086d590_35 *)v10->f0x80_64;
                if (v10 == NULL) goto continue_b29;
            }
        }
        if ((void *)v8 == a1) goto continue_b29;
        if ((int32_t)v8->f0x108_32 < 1) goto continue_b29;
        v11 = 0;
        v12 = 0;
        do {
            v13 = (void *)v8->f0x100_64;
            if (*(int32_u *)(v13 + v11 + 8) < 1) goto continue_b27;
            v14 = 0;
            v15 = 0;
            do {
                if (*(uint64_u *)(v14 + *(uint64_u *)(v13 + v11)) != (uint64_t)a1) goto continue_b26;
                VCALL(v8, 6)(v8, 1) /* likely */;
                *(ptr_u *)(v14 + *(uint64_u *)(v11 + v8->f0x100_64)) = a2;
                if (a3 >= 0) {
                    *(uint32_u *)(*(uint64_u *)(v11 + v8->f0x100_64) + v14 + 8) = a3;
                }
            continue_b26:
                v13 = (void *)v8->f0x100_64;
                v16 = v15 + 1;
                v14 = v14 + 16;
                v15 = v16;
            } while (v15 < *(int32_u *)(v13 + v11 + 8));
        continue_b27:
            v17 = v12 + 1;
            v11 = v11 + 72;
            v12 = v17;
        } while (v12 < (int32_t)v8->f0x108_32);
        v5 = v6;
        v4 = v7;
    continue_b29:
        v3 = (struct s_14086d590_33 *)a1->f0x68_64;
        v6 = v5 + 1;
        v4 = v4 + 8;
        v5 = v6;
        v7 = v4;
    } while (v5 < (int32_t)v3->f0x150_32);
    return;
}
