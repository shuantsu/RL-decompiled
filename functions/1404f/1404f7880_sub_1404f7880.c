/* sub_1404f7880 @ 0x1404f7880
 * 249 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f789c (indirect)
 *   0x1404f78b0 sub_1403a6150
 *   0x1404f78c0 (indirect)
 *   0x1404f78e6 (indirect)
 *   0x1404f78e9 sub_1405039b0
 *   0x1404f7954 (indirect)
 *   0x1404f7968 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404f7880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1404f7880_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7880_0) == 32, "");

struct s_1404f7880_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7880_32) == 76, "");

struct s_1404f7880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7880_33) == 16, "");

// 0x1404f7880 sub_1404f7880 (249 bytes)
// likely: the result (heuristic)
struct s_1404f7880_0 *sub_1404f7880(struct s_1404f7880_0 *a1, void *a2)
{
    void *v1, *v2, *v8, *v11, *v13;
    struct s_1404f7880_32 *v3;
    int32_t v4, v10;
    struct s_1404f7880_33 *v5;
    uint64_t v6, v9;
    uint32_t v7, v12;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0x1c_32 == 0) {
        if (a1->f0x18_32 == 0) {
            v1 = *(ptr_u *)a2;
            VCALL(v1, 2)(v1, a1) /* likely */;
            return a1;
        }
        v2 = (void *)a1->f0x0_64;
        *(uint64_u *)shadow_0 = 0;
        VTCALL(v2, 8)(a1, shadow_0) /* likely */;
        v3 = (struct s_1404f7880_32 *)sub_1405039b0();
        v4 = v3->f0x48_32;
        if (v4 == 0) {
            v5 = NULL;
        } else {
            v6 = v3->f0x40_64;
            v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)v3 + 56 : 0) | v6) + ((((int64_t)v4 - 1) & *(int32_u *)shadow_0) << 2));
            if (v7 == -1) {
                v5 = NULL;
            } else {
                v8 = (void *)v3->f0x0_64;
                v9 = *(uint64_u *)shadow_0;
                v10 = v7;
                for (;;) {
                    v11 = v8 + (int64_t)v10 * 24;
                    if (*(uint64_u *)v11 == v9) break;
                    v12 = *(uint32_u *)(v11 + 16);
                    if (v12 == -1) {
                        v5 = NULL;
                        goto L_b11;
                    }
                    v10 = v12;
                }
                if (v11 == NULL) {
                    v5 = NULL;
                } else {
                    v5 = *(ptr_u *)(v11 + 8);
                }
            }
        }
    L_b11:
        *(uint64_u *)a2 = ((fn_t)v5->f0x8_64)() /* likely */;
    } else {
        v13 = *(ptr_u *)a2;
        sub_1403a6150(shadow_0, *(uint64_u *)VCALL(v13, 1)(v13) /* likely */, 1);
        VCALL(a1, 8)(a1, shadow_0) /* likely */;
    }
    v1 = *(ptr_u *)a2;
    VCALL(v1, 2)(v1, a1) /* likely */;
    return a1;
}
