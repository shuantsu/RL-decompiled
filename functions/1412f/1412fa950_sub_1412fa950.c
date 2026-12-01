/* sub_1412fa950 @ 0x1412fa950
 * source (likely, from 1 reporter call): crypto\evp\bio_enc.c:99
 * 124 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fa95b __chkstk
 *   0x1412fa96b sub_1405b0510
 *   0x1412fa97c sub_1411f5350
 *   0x1412fa996 sub_1411e1820
 *   0x1412fa9a0 sub_141176570
 *   0x1412fa9aa sub_1411e3400
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fda3e0 "crypto\\evp\\bio_enc.c"
 * interface:
 *   signature: i32@rax sub_1412fa950(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_1412fa950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411f54b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fa950_32) == 32, "");

struct s_1411f54b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412fa950 sub_1412fa950 (124 bytes)
// likely: the result (heuristic)
int32_t sub_1412fa950(struct s_1405b0510_0 *a1)
{
    struct s_1412fa950_32 *v1;

    __chkstk();
    if (a1 != NULL) {
        v1 = (struct s_1412fa950_32 *)sub_1405b0510(a1);
        if (v1 != NULL) {
            sub_1411f5350(v1->f0x18_64);
            sub_1411e1820(v1, 4432, "crypto\\evp\\bio_enc.c", 99) /* likely */;
            sub_141176570(a1, 0);
            sub_1411e3400(a1, 0);
            return 1;
        }
    }
    return 0;
}
