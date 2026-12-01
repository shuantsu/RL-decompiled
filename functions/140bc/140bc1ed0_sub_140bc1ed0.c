/* sub_140bc1ed0 @ 0x140bc1ed0
 * 338 bytes, 11 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc1f14 sub_140bc67d0
 *   0x140bc1f1e sub_1403ada40
 *   0x140bc1f26 sub_140bca080
 *   0x140bc1f34 sub_1403ada40
 *   0x140bc1f65 sub_1403b9410
 *   0x140bc1f74 sub_1403a75f0
 *   0x140bc1f87 sub_140bc5880
 *   0x140bc1fa6 sub_140bca2c0
 *   0x140bc1fb4 sub_1403ada40
 *   0x140bc1fe5 sub_1403b9410
 *   0x140bc1ffc sub_140bc5a70
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x14250aa58 g_14250aa58 read|write 8
 *   0x14250ac40 g_14250ac40 arg
 * interface:
 *   signature: i64@rax sub_140bc1ed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc1ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bc5a70_0 * */
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc1ed0_32) == 120, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403a75f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bc5880_0; /* likely: accessed elsewhere (types.h) */

struct s_140bc5a70_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc1ed0 sub_140bc1ed0 (338 bytes)
// likely: the result (heuristic)
void *sub_140bc1ed0(void *a1, struct s_140bbf6e0_2 *a2)
{
    struct s_140bc1ed0_32 *v1, *v6;
    struct s_1403b9410_1 *v2;
    struct s_1403b9410_0 *v3;
    struct s_1403a75f0_0 *v4;
    struct s_1403b9410_0 *v5;
    struct s_140bc5a70_0 *v7;
    uint64_t v8, v9;

    if (a2 == NULL) {
        *(uint64_u *)a1 = 0;
        return a1;
    }
    v1 = *(ptr_u *)&g_14250aa58;
    if (v1 == NULL) {
        sub_140bc67d0(&g_14250ac40);
        v2 = (struct s_1403b9410_1 *)sub_1403ada40();
        v3 = (struct s_1403b9410_0 *)sub_140bca080();
        if ((uint64_t)v2 == 0xffffffffffffffff) {
            v2 = (struct s_1403b9410_1 *)sub_1403ada40();
        }
        v4 = (struct s_1403a75f0_0 *)sub_1403b9410(v3, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        *(ptr_u *)&g_14250aa58 = v4;
        sub_1403a75f0(v4);
        sub_140bc5880(*(uint64_u *)&g_14250aa58, &g_14250ac40);
        v1 = *(ptr_u *)&g_14250aa58;
    }
    if (v1->f0x60_64 == 0) {
        v5 = (struct s_1403b9410_0 *)sub_140bca2c0();
        if ((uint64_t)v1 != 0xffffffffffffffff) {
            v6 = v1;
        } else {
            v6 = (struct s_140bc1ed0_32 *)sub_1403ada40();
        }
        v7 = (struct s_140bc5a70_0 *)sub_1403b9410(v5, v6, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        v8 = v1->f0x70_64;
        v9 = v1->f0x68_64;
        v1->f0x60_64 = (uint64_t)v7;
        sub_140bc5a70(v7, a2, v9, v8);
    }
    *(uint64_u *)a1 = v1->f0x60_64;
    return a1;
}
