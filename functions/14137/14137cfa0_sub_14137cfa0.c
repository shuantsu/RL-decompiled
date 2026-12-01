/* sub_14137cfa0 @ 0x14137cfa0
 * 560 bytes, 29 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137cfdb sub_1413bb1e0
 *   0x14137cfee sub_14137b150
 *   0x14137d00c (indirect)
 *   0x14137d04d class_14200fd78::class_14200fd78
 *   0x14137d074 (indirect)
 *   0x14137d08d class_14200fe88::class_14200fe88
 *   0x14137d0a7 sub_14137b5a0
 *   0x14137d0d2 sub_141373f70
 *   0x14137d0ec sub_14137b2b0
 *   0x14137d114 (indirect)
 *   0x14137d126 sub_14137b6f0
 *   0x14137d140 (indirect)
 *   0x14137d152 sub_14137b5a0
 *   0x14137d15e sub_14137b9d0
 *   0x14137d17d sub_14137b3e0
 *   0x14137d19d sub_14137f270
 *   0x14137d1ae sub_14135f700
 * structure: 14 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200c8a0 "\"\n"
 *   0x14200c8fc "%s"
 *   0x14200c980 "Failed to bind SWF file \""
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14137cfa0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137cfa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135f680_0 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[64];
    uint64_t f0x60_64; /* struct s_14137b150_0 * */
    uint64_t f0x68_64; /* struct s_14137cfa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137cfa0_0) == 112, "");

struct s_14137cfa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14137cfa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137cfa0_1) == 72, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b150_0; /* likely: accessed elsewhere (types.h) */

struct class_14200fd78; /* likely: a class, its layout is in types.h */

struct s_14137cfa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137cfa0_32) == 40, "");

struct class_14200fe88; /* likely: a class, its layout is in types.h */

struct s_14137cfa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137cfa0_33) == 80, "");

struct s_14137b2b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b6f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b3e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14137cfa0 sub_14137cfa0 (560 bytes)
// likely: the result (heuristic)
void *sub_14137cfa0(struct s_14137cfa0_0 *a1, struct s_14137cfa0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14135f680_0 *v1;
    struct class_14200fd78 *v2;
    uint64_t v3;
    void *v4, *v7, *v10, *v11, *v13, *v14;
    struct class_14200fd78 *v5;
    struct s_14137cfa0_32 *v6;
    struct class_14200fe88 *v8;
    struct class_14200fe88 *v9;
    uint32_t v12;
    int32_t v15;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14135f680_0 *)a1->f0x10_64;
    local_38 = 0;
    local_30 = 0;
    sub_1413bb1e0(&local_28, a2, v1);
    if ((uint32_t)sub_14137b150(a1->f0x60_64, &local_38, &local_28) != 3) {
        v2 = (struct class_14200fd78 *)sub_14137b9d0(&local_38);
        if (v2 == NULL) {
            if (a1->f0x18_64 == 0) {
                v2 = NULL;
            } else {
                if ((int32_t)local_38 < 2) {
                    v3 = (uint64_t)&g_141f45ceb;
                } else {
                    sub_14137b3e0(local_30, /*out rax*/ &v3);
                }
                sub_14137f270(a1->f0x18_64 + 24, "%s", v3) /* likely */;
                v2 = NULL;
            }
        }
    } else {
        v4 = *(ptr_u *)&g_14251f348;
        v5 = (struct class_14200fd78 *)VCALL(v4, 10)(v4, 64, 0) /* likely */;
        if (v5 == NULL) {
            v2 = NULL;
        } else {
            v6 = (struct s_14137cfa0_32 *)a1->f0x68_64;
            v2 = (struct class_14200fd78 *)class_14200fd78__ctor(v5, a2, v1, v6, a3, v6->f0x20_64, *(uint64_u *)&g_14251f348, 0, a7);
        }
        if (a4 != NULL) {
            v7 = *(ptr_u *)&g_14251f348;
            v8 = (struct class_14200fe88 *)VCALL(v7, 10)(v7, 96, 0) /* likely */;
            if (v8 == NULL) {
                v9 = NULL;
            } else {
                v9 = (struct class_14200fe88 *)class_14200fe88__ctor(v8, a1, v2, a6);
            }
            *(ptr_u *)a4 = v9;
            if (v9 == NULL) {
                if (v2 == NULL) goto L_b11;
                sub_14137b5a0(v2);
                goto L_b11;
            }
        }
        if (v2 != NULL) {
            sub_14137b6f0(local_30, v2);
            goto L_b16;
        }
    L_b11:
        sub_141373f70(&shadow_0, "Failed to bind SWF file \"", (*(uint64_u *)(a2->f0x40_64 + 72) & 0xfffffffffffffffc) + 12, "\"\n");
        sub_14137b2b0(local_30, (shadow_0 & 0xfffffffffffffffc) + 12);
        v10 = (void *)(shadow_0 & 0xfffffffffffffffc);
        v11 = v10 + 8;
        v12 = *(uint32_u *)v11;
        *(uint32_u *)v11 = v12 - 1;
        if (v12 != 1) {
            v2 = NULL;
        } else {
            v13 = *(ptr_u *)&g_14251f348;
            VCALL(v13, 12)(v13, v10) /* likely */;
            v2 = NULL;
        }
    }
L_b16:
    v14 = (void *)local_28;
    if (v14 != NULL) {
        VCALL(v14, 2)(v14, local_20) /* likely */;
    }
    v15 = local_38;
    if (v15 != 1) {
        if (v15 >= 2) {
            sub_14135f700(local_30);
        }
    } else {
        sub_14137b5a0(local_30);
    }
    return (void *)v2;
}
