/* sub_1409822c0 @ 0x1409822c0
 * 408 bytes, 21 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140982304 sub_140324c10
 *   0x140982327 memcpy (import)
 *   0x140982337 sub_1403c4d50
 *   0x14098235d sub_1403963c0
 *   0x140982372 sub_140324820
 *   0x1409823c0 sub_1403963c0
 *   0x140982417 sub_14099fae0
 *   0x140982442 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cef0b0 u"TermRagdoll: Pawn (%s) is deleted!"
 *   0x141cef140 u"TermRagdoll: SkeletalMeshComponent.Owner (%x) is not the Paw..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_1409822c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, rsi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409822c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409822c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[141];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[46];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[271];
    uint64_t f0x208_64; /* struct s_1409822c0_33 * */
    uint8_t _pad_0x210[552];
    uint64_t f0x438_64; /* struct s_1409822c0_32 * */
    uint64_t f0x440_64; /* struct s_1409822c0_33 * */
    uint8_t _pad_0x448[48];
    uint64_t f0x478_64; /* struct s_1409822c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409822c0_0) == 1152, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409822c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[600];
    uint64_t f0x2f0_64;
    uint8_t _pad_0x2f8[16];
    uint32_t f0x308_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409822c0_32) == 780, "");

struct s_1409822c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409822c0_33) == 153, "");

// 0x1409822c0 sub_1409822c0 (408 bytes)
// likely: the result (heuristic)
int32_t sub_1409822c0(struct s_1409822c0_0 *a1)
{
    struct s_1409822c0_32 *v1;
    void *v2;
    struct s_1409822c0_33 *v3;
    uint32_t v4;
    uint64_t v5, v7;
    int32_t v6;
    uint64_t local_18;
    uint8_t local_10[8];

    if ((a1->f0xf8_8 & 0x10) == 0) {
        v1 = (struct s_1409822c0_32 *)a1->f0x438_64;
        if (v1 == NULL || v1->f0x2f0_64 == 0) {
            return 0;
        }
        if ((uint64_t)v1 != a1->f0x208_64) {
            return 0;
        }
        v2 = (void *)v1->f0x90_64;
        if (v2 != a1) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"TermRagdoll: SkeletalMeshComponent.Owner (%x) is not the Pawn (%x)", v2, a1) /* likely */;
            return 0;
        }
        v3 = (struct s_1409822c0_33 *)a1->f0x478_64;
        if (v3 == NULL || (v3->f0x98_8 & 1) == 0 || v3->f0x90_64 != (uint64_t)a1) {
            v3 = (struct s_1409822c0_33 *)a1->f0x440_64;
        }
        a1->f0x208_64 = (uint64_t)v3;
        a1->f0x478_64 = 0;
        v1->f0x308_32 = 0;
        sub_14099fae0(a1->f0x438_64, 0, 0);
        if (a1->f0xc9_8 == 9) {
            local_18 = 0;
            *(uint32_u *)local_10 = 0x3f800000;
            VCALL(a1, 120)(a1, 2, 0, &local_18, 0, 0x3f800000) /* likely */;
        }
        return 1;
    }
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_18);
        v4 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 16;
        *(uint32_u *)&local_10[4] = 16;
        v5 = sub_140324c10(0, 32, 8) /* likely */;
        local_18 = v5;
        v6 = *(uint32_u *)local_10;
        if (v6 == 0) {
            v4 = v6;
        } else {
            memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
            v4 = *(uint32_u *)local_10;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"TermRagdoll: Pawn (%s) is deleted!", v4 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v7 = local_18;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return 0;
}
