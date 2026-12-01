/* sub_1416def00 @ 0x1416def00
 * 289 bytes, 10 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416def34 (indirect)
 *   0x1416def80 sub_1416df030
 *   0x1416def93 (indirect)
 *   0x1416defa2 (indirect)
 *   0x1416defab (indirect)
 *   0x1416defcc sub_1416f9110
 *   0x1416defe0 _errno (import)
 *   0x1416defef sub_1416decd0
 *   0x1416deff4 _errno (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: i8@rax sub_1416def00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416def00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64;
    uint32_t f0x760_32;
    uint8_t _pad_0x764[4];
    uint64_t f0x768_64;
    uint32_t f0x770_32;
    uint8_t _pad_0x774[4];
    uint64_t f0x778_64; /* struct s_1416def00_32 * */
    uint8_t f0x780_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416def00_0) == 1921, "");

struct s_1416def00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416def00_32) == 36, "");

// 0x1416def00 sub_1416def00 (289 bytes)
// likely: the result (heuristic)
int8_t sub_1416def00(struct s_1416def00_0 *a1, void *a2, uint32_t a3, void *a4)
{
    struct s_1416def00_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    void *v5;

    v1 = (struct s_1416def00_32 *)((fn_t)*(uint64_u *)&g_1423a8770)(1, 152) /* likely */;
    a1->f0x778_64 = (uint64_t)v1;
    if (v1 == NULL) {
        v2 = 12;
    } else {
        a1->f0x760_32 = a3;
        a1->f0x770_32 = 0;
        a1->f0x768_64 = 0;
        a1->f0x780_8 = 0;
        v1->f0x0_64 = 0;
        if ((uint32_t)sub_1416df030(v1, a2, a3, a4) != 0) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x758_64) /* likely */;
            v3 = ((fn_t)*(uint64_u *)&g_1423a8768)(a2) /* likely */;
            a1->f0x758_64 = v3;
            if (v3 == 0) {
                v2 = 12;
            } else {
                v1->f0x20_32 = 0;
                v4 = sub_1416f9110(sub_1416dedf0, (void *)v1 + 24) /* likely */;
                v1->f0x0_64 = v4;
                if (v4 != 0) {
                    return 1;
                }
                v1->f0x20_32 = 1;
                v2 = *(uint32_u *)_errno() /* likely */;
            }
            sub_1416decd0((void *)a1 + 1880);
        } else {
            a1->f0x778_64 = 0;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
            v2 = 12;
        }
    }
    v5 = (void *)_errno() /* likely */;
    *(uint32_u *)v5 = v2;
    return 0;
}
