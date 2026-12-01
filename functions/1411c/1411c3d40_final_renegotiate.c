/* final_renegotiate @ 0x1411c3d40
 * name: final_renegotiate (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\extensions.c:880-892
 * name from strings (likely, unique): "final_renegotiate" in ssl\statem\extensions.c:880-892
 * 205 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c3d47 __chkstk
 *   0x1411c3d73 sub_1411f1920
 *   0x1411c3d8b sub_1411f1a40
 *   0x1411c3da0 sub_1411a0480
 *   0x1411c3dc8 sub_1411f1920
 *   0x1411c3de0 sub_1411f1a40
 *   0x1411c3df5 sub_1411a0480
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61a90 "ssl\\statem\\extensions.c"
 *   0x141f61ae0 "final_renegotiate"
 * interface:
 *   signature: i32@rax final_renegotiate(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c3d40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[2468];
    uint32_t f0x9e0_32;
    uint8_t _pad_0x9e4[436];
    uint32_t f0xb98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3d40_0) == 2972, "");

// 0x1411c3d40 final_renegotiate (205 bytes)
// likely: the result (heuristic)
int32_t final_renegotiate(struct s_1411c3d40_0 *a1, uint64_t a2, uint32_t a3)
{
    __chkstk();
    if (a1->f0x38_32 != 0) {
        if (a1->f0xb98_32 != 0 && !((a1->f0x9e0_32 >> 18) & 1) && a3 == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions.c", 892, "final_renegotiate");
            sub_1411a0480(a1, 40, 338, 0);
            return 0;
        }
    } else if (((uint64_t)a1->f0x9e0_32 & 0x40004) == 0 && a3 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions.c", 880, "final_renegotiate");
        sub_1411a0480(a1, 40, 338, 0);
        return 0;
    }
    return 1;
}
