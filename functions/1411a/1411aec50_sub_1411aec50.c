/* sub_1411aec50 @ 0x1411aec50
 * source (likely, from 5 reporter calls): ssl\t1_lib.c:2516-2551
 * contains code of (likely; no name: none is this function's alone): tls1_set_sigalgs (ssl\t1_lib.c:2517)
 * 377 bytes, 20 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411aec5e __chkstk
 *   0x1411aeca9 sub_1411e16d0
 *   0x1411aecb6 sub_1411f1920
 *   0x1411aecce sub_1411f1a40
 *   0x1411aecde sub_1411f1b40
 *   0x1411aed5e sub_1411e1720
 *   0x1411aed83 sub_1411e1720
 *   0x1411aed99 sub_1411e1720
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a090 "ssl\\t1_lib.c"
 *   0x141f5a260 "tls1_set_sigalgs"
 * globals:
 *   0x141f59a60 g_141f59a60 addr|arg
 * interface:
 *   signature: i32@rax sub_1411aec50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411aec50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64; /* pointer */
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aec50_0) == 440, "");

struct s_1411aec50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aec50_32) == 24, "");

// 0x1411aec50 sub_1411aec50 (377 bytes)
// likely: the result (heuristic)
int32_t sub_1411aec50(struct s_1411aec50_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v4, v8;
    void *v2, *v3;
    uint32_t v5, v6, v9;
    struct s_1411aec50_32 *v7;

    __chkstk();
    if (((uint8_t)a3 & 1) != 0) {
        return 0;
    }
    v1 = a3 >> 1;
    v2 = (void *)sub_1411e16d0(a3 & 0xfffffffffffffffe);
    if (v2 != NULL) {
        if (a3 != 0) {
            v3 = v2;
            v4 = 0;
            do {
                v5 = *(uint32_u *)a2;
                v6 = *(uint32_u *)(a2 + 4);
                v7 = (struct s_1411aec50_32 *)&g_141f59a60;
                v8 = 0;
                for (;;) {
                    if (v7->f0xc_32 == v5 && v7->f0x14_32 == v6) {
                        *(uint16_u *)v3 = v7->f0x8_16;
                        v3 = v3 + 2;
                        break;
                    }
                    v8 = v8 + 1;
                    if (v8 >= 28) break;
                    v7 = (void *)v7 + 40;
                }
                if (v8 == 28) {
                    sub_1411e1720();
                    return 0;
                }
                v4 = v4 + 2;
                a2 = a2 + 8;
            } while (v4 < a3);
        }
        if (a4 == 0) {
            sub_1411e1720();
            a1->f0x198_64 = (uint64_t)v2;
            a1->f0x1a0_64 = v1;
        } else {
            sub_1411e1720();
            a1->f0x1a8_64 = (uint64_t)v2;
            a1->f0x1b0_64 = v1;
        }
        v9 = 1;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\t1_lib.c", 2517, "tls1_set_sigalgs");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 20), 0xc0100, 0) /* likely */;
        v9 = 0;
    }
    return v9;
}
