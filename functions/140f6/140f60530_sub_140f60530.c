/* sub_140f60530 @ 0x140f60530
 * 306 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6053d sub_140f487f0
 *   0x140f60548 sub_1403078b0
 *   0x140f60562 sub_140f44190
 *   0x140f60588 sub_140ee1f40
 *   0x140f6058d sub_140f52c10
 *   0x140f60597 sub_1403378d0
 *   0x140f6059f sub_140f002b0
 *   0x140f605be sub_1403a9c70
 *   0x140f605cf (indirect)
 *   0x140f605df sub_140f12b60
 *   0x140f605f9 sub_140f36550
 *   0x140f60605 sub_140f366a0
 *   0x140f6061d sub_1405d8450
 *   0x140f60629 sub_1403b2ec0
 *   0x140f60647 sub_140f66db0
 *   0x140f60653 sub_140f76f30
 * tail calls:
 *   sub_140f3c110
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238ebe0 g_14238ebe0 arg
 *   0x1423db628 g_1423db628 read 8
 *   0x142515680 g_142515680 read 8
 *   0x142516860 g_142516860 write|arg 8
 *   0x142516868 g_142516868 read|write 8
 *   0x142517418 g_142517418 read 8
 * interface:
 *   signature: void sub_140f60530()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f60530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f60530_32) == 40, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f60530_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f60530_33) == 8, "");

struct s_140f12b60_0; /* likely: accessed elsewhere (types.h) */

struct s_1405d8450_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b2ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f60530 sub_140f60530 (306 bytes)
// likely: that there is no result (heuristic)
void sub_140f60530(void)
{
    struct s_1403078b0_0 *v1;
    uint64_t v2, v5;
    struct s_140f60530_32 *v3;
    struct s_140f60530_33 *v4;
    struct s_1405d8450_0 *v6;

    v1 = *(ptr_u *)&g_1423db628;
    v2 = sub_1403078b0(v1, sub_140f487f0());
    v3 = *(ptr_u *)&g_142515680;
    if (v3 != NULL && v2 != v3->f0x20_64) {
        sub_140f44190();
        v3 = *(ptr_u *)&g_142515680;
    }
    if (v2 == 0) {
        sub_140f76f30(&g_14238ebe0);
        sub_140f3c110(); return;
    }
    if (v3 == NULL) {
        sub_140ee1f40(v2);
        sub_1403378d0(sub_140f52c10(), 0);
        v4 = (struct s_140f60530_33 *)sub_140f002b0();
        v5 = *(uint64_u *)(v4->f0x0_64 + 536);
        ((fn_t)v5)(v4, sub_1403a9c70(v4, *(uint64_u *)&g_142517418, 0), 0, 0) /* likely */;
        sub_140f12b60(*(uint64_u *)&g_142515680, &g_14238ebe0);
        *(uint64_u *)&g_142516860 = *(uint64_u *)&g_142515680;
        sub_140f36550(&g_142516860);
        sub_140f366a0(&g_142516860);
        v6 = *(ptr_u *)&g_142516868;
        if (v6 != NULL) {
            sub_1405d8450(v6, 0) /* likely */;
            sub_1403b2ec0(*(uint64_u *)&g_142516868);
            *(uint64_u *)&g_142516868 = 0;
        }
        v3 = *(ptr_u *)&g_142515680;
    }
    sub_140f66db0(v3, &g_14238ebe0);
    sub_140f76f30(&g_14238ebe0);
    sub_140f3c110(); return;
}
