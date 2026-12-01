/* sub_140ce9fe0 @ 0x140ce9fe0
 * 193 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce9ffe sub_140cd8bc0
 *   0x140cea01d sub_1403c3700
 *   0x140cea02a sub_1403ada40
 *   0x140cea056 sub_1403b9410
 *   0x140cea065 sub_1403a75f0
 * tail calls:
 *   sub_140301a00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141dfc0f0 u"engine-ini:GFxUI.GFxEngine.GFxEngineClassName"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423db628 g_1423db628 read 8
 *   0x14250b8f0 g_14250b8f0 read|write 8
 * interface:
 *   signature: void sub_140ce9fe0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce9fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce9fe0_32) == 116, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403a75f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce9fe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce9fe0_33) == 116, "");

struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ce9fe0 sub_140ce9fe0 (193 bytes)
// likely: that there is no result (heuristic)
void sub_140ce9fe0(void)
{
    struct s_140ce9fe0_32 *v1;
    struct s_1403b9410_0 *v2;
    struct s_1403b9410_1 *v3;
    struct s_1403a75f0_0 *v4;

    v1 = *(ptr_u *)&g_14250b8f0;
    if (v1 != NULL) {
        v1->f0x70_32 = v1->f0x70_32 + 1;
        return;
    }
    v2 = (struct s_1403b9410_0 *)sub_1403c3700(sub_140cd8bc0(), 0, u"engine-ini:GFxUI.GFxEngine.GFxEngineClassName", 0, 0, 0);
    v3 = (struct s_1403b9410_1 *)sub_1403ada40();
    v4 = (struct s_1403a75f0_0 *)sub_1403b9410(v2, v3, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    *(ptr_u *)&g_14250b8f0 = v4;
    sub_1403a75f0(v4);
    *(uint32_u *)(*(uint64_u *)&g_14250b8f0 + 112) = 1;
    sub_140301a00(*(uint64_u *)&g_1423db628, *(uint64_u *)&g_14250b8f0); return;
}
