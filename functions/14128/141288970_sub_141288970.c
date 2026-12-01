/* sub_141288970 @ 0x141288970
 * 290 bytes, 14 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141288985 __chkstk
 *   0x141288996 sub_140278d80
 *   0x1412889b9 sub_1411f31e0
 *   0x1412889c9 sub_1400596c0
 *   0x1412889df sub_1412db720
 *   0x141288a1c sub_1412db820
 *   0x141288a51 sub_1412db820
 *   0x141288a5f memcpy (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141288970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_1412db820_1; /* likely: accessed elsewhere (types.h) */

struct s_1400596c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_141288970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[440];
    uint64_t f0x2b8_64; /* struct s_1412db820_1 * */
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[4];
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[20];
    uint64_t f0x2e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141288970_32) == 744, "");

// 0x141288970 sub_141288970 (290 bytes)
// likely: the result (heuristic)
int32_t sub_141288970(struct s_140278d80_0 *a1, struct s_1400596c0_0 *a2, struct s_1412db820_1 *a3)
{
    struct s_141288970_32 *v1;
    bool v2;
    uint64_t v3;
    uint32_t v4;
    void *v5;

    __chkstk();
    v1 = (struct s_141288970_32 *)sub_140278d80(a1);
    v2 = a3 != NULL;
    if (v2) {
        if (a2 == NULL) {
            v3 = (int32_t)v1->f0x2c0_32;
            if (v1->f0xf8_32 == 0) {
                memcpy(v1->f0x2b8_64, a3, v3) /* likely */;
            } else {
                sub_1412db820((void *)v1 + 256, a3, v3);
            }
            v1->f0xfc_32 = 1;
            v1->f0x2c8_32 = 0;
            return 1;
        }
    } else if (a2 == NULL) {
        return 1;
    }
    v4 = (uint32_t)sub_1411f31e0(a1) << 3;
    sub_1400596c0(a2, v4, v1);
    v5 = (void *)v1 + 256;
    sub_1412db720(v5, v1, sub_140055340);
    v1->f0x2e0_64 = (uint64_t)sub_1400563a0;
    if (!v2) {
        if (v1->f0xfc_32 == (uint32_t)(uint64_t)a3) {
            v1->f0xf8_32 = 1;
            return 1;
        }
        a3 = (struct s_1412db820_1 *)v1->f0x2b8_64;
        if (a3 == NULL) {
            v1->f0xf8_32 = 1;
            return 1;
        }
    }
    sub_1412db820(v5, a3, (int64_t)(int32_t)v1->f0x2c0_32);
    v1->f0xfc_32 = 1;
    v1->f0xf8_32 = 1;
    return 1;
}
