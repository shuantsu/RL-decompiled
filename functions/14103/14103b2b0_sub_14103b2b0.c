/* sub_14103b2b0 @ 0x14103b2b0
 * 441 bytes, 19 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103b2d8 sub_140fd8640
 *   0x14103b2e8 EnterCriticalSection (import)
 *   0x14103b30f sub_14105c4d0
 *   0x14103b34a sub_14103c590
 *   0x14103b3be sub_14103d060
 *   0x14103b3e9 sub_14103feb0
 *   0x14103b40a sub_141039050
 *   0x14103b41f sub_14105ce20
 *   0x14103b427 sub_140fd8640
 *   0x14103b45a LeaveCriticalSection (import)
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 *   0x14238fea0 g_14238fea0 arg
 *   0x1425185d8 g_1425185d8 arg
 * interface:
 *   signature: i64@rax sub_14103b2b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103b2b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14103b2b0_32 * */
    uint8_t _pad_0x10[168];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b2b0_0) == 208, "");

struct s_14103b2b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[476];
    uint32_t f0x1dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b2b0_32) == 480, "");

struct s_141039050_0; /* likely: accessed elsewhere (types.h) */

// 0x14103b2b0 sub_14103b2b0 (441 bytes)
// likely: the result (heuristic)
void *sub_14103b2b0(struct s_14103b2b0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v7, v10;
    void *v2, *v4, *v8;
    uint64_t v3;
    struct s_14103b2b0_32 *v9;

    if ((uint8_t)sub_140fd8640() != 0) {
        EnterCriticalSection(&g_1425185d8) /* likely */;
    }
    v1 = a1->f0xc8_32;
    v2 = (void *)a1 + 208;
    v3 = sub_14105c4d0(v2, &g_14238fea0, a2);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        *(uint32_u *)v3 = v1;
        v5 = a1->f0xc8_32;
        v6 = a1->f0xcc_32;
        if (v5 >= v6) {
            if ((uint8_t)sub_14103c590((void *)a1 + 192, v6 == 0 ? 1 : (v6 >> 1) + v6) == 0) {
                sub_14105ce20(v2, a2);
                v4 = NULL;
                goto L_b15;
            }
        }
        if (v5 >= a1->f0xcc_32) {
            sub_14105ce20(v2, a2);
            v4 = NULL;
        } else {
            v7 = a1->f0xc8_32;
            a1->f0xc8_32 = v7 + 1;
            v4 = (void *)(((uint64_t)v7 << 5) + a1->f0xc0_64);
            if (v4 == NULL) {
                sub_14105ce20(v2, a2);
                v4 = NULL;
            } else {
                v8 = v4 + 8;
                *(uint8_t *)v8 = 0;
                *(uint32_u *)v8 = *(uint32_u *)v8 & 0xff;
                *(uint64_u *)v4 = 0;
                *(uint64_u *)(v4 + 12) = 43;
                *(uint64_u *)(v4 + 24) = 0;
                v9 = (struct s_14103b2b0_32 *)a1->f0x8_64;
                if (v9 == NULL) {
                    v10 = 0;
                } else {
                    v10 = v9->f0x1dc_32;
                }
                if ((uint32_t)sub_14103d060(v4, a2, a3, *(uint16_u *)&g_14238fe7c, v10) != 1) {
                    sub_141039050(a1->f0xc0_64 - 32 + ((uint64_t)a1->f0xc8_32 << 5), 0);
                    a1->f0xc8_32 = a1->f0xc8_32 - 1;
                    sub_14105ce20(v2, a2);
                    v4 = NULL;
                } else {
                    sub_14103feb0(a1, 0, 1, (a1->f0xb8_32 & 0xf00) == 768, v4);
                }
            }
        }
    }
L_b15:
    if ((uint8_t)sub_140fd8640() != 0) {
        LeaveCriticalSection(&g_1425185d8) /* likely */;
    }
    return v4;
}
