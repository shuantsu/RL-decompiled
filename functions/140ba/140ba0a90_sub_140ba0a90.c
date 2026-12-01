/* sub_140ba0a90 @ 0x140ba0a90
 * 277 bytes, 6 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba0aa8 sub_1403b0f80
 *   0x140ba0ab5 sub_1406c4840
 *   0x140ba0aca sub_1403bd850
 *   0x140ba0aec sub_1403a8790
 *   0x140ba0b09 sub_1403a6150
 *   0x140ba0b11 sub_1406c4840
 *   0x140ba0b1f sub_1403ada40
 *   0x140ba0b50 sub_1403b9410
 *   0x140ba0b65 GetOutermost
 *   0x140ba0b74 GetOutermost
 *   0x140ba0b8a sub_1402e3790
 *   0x140ba0b92 sub_1403a75f0
 * structure: 3 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d64998 u"GuidCache"
 *   0x141d649b0 u"GuidCache"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_140ba0a90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a75f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140ba0a90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba0a90_32) == 8, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140ba0a90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba0a90_33) == 300, "");

struct s_140ba0a90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba0a90_34) == 300, "");

// 0x140ba0a90 sub_140ba0a90 (277 bytes)
// likely: the result (heuristic)
struct s_1403a75f0_0 *sub_140ba0a90(void *a1)
{
    uint64_t v1, v4, v6, v7;
    struct s_1403a75f0_0 *v2;
    struct s_1403b9410_1 *v3;
    struct s_1403b9410_0 *v5;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = sub_1403b0f80(0, a1, 8194);
    if (v1 != 0) {
        v2 = (struct s_1403a75f0_0 *)sub_1403bd850(sub_1406c4840(), v1, u"GuidCache", 0);
        if (v2 != NULL) goto L_b5;
    }
    v3 = (struct s_1403b9410_1 *)sub_1403a8790(0, 0, 0);
    v4 = *(uint64_u *)sub_1403a6150(shadow_1, u"GuidCache", 1);
    v5 = (struct s_1403b9410_0 *)sub_1406c4840();
    if ((uint64_t)v3 == 0xffffffffffffffff) {
        v3 = (struct s_1403b9410_1 *)sub_1403ada40();
    }
    v2 = (struct s_1403a75f0_0 *)sub_1403b9410(v5, v3, v4, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
L_b5:
    v6 = GetOutermost(v2) + 296;
    *(uint32_u *)v6 = *(uint32_u *)v6 | 4;
    v7 = GetOutermost(v2) + 296;
    *(uint32_u *)v7 = *(uint32_u *)v7 & 0xfffffffe;
    sub_1402e3790((void *)v2 + 176, a1);
    sub_1403a75f0(v2);
    return v2;
}
