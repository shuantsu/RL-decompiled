/* sub_14119d160 @ 0x14119d160
 * source (likely, from 1 reporter call): ssl\ssl_lib.c:5142
 * contains code of (likely; no name: none is this function's alone): SSL_set_ct_validation_callback (ssl\ssl_lib.c:5142)
 * 184 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119d170 __chkstk
 *   0x14119d190 sub_14119f7c0
 *   0x14119d199 sub_1411f1920
 *   0x14119d1b1 sub_1411f1a40
 *   0x14119d1c2 sub_1411f1b40
 *   0x14119d1eb (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55d38 "SSL_set_ct_validation_callback"
 * interface:
 *   signature: i32@rax sub_14119d160(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14119d160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[2448];
    uint64_t f0x9a0_64; /* struct s_14119f7c0_0 * */
    uint8_t _pad_0x9a8[440];
    uint64_t f0xb60_64;
    uint64_t f0xb68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119d160_0) == 2928, "");

struct s_14119f7c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14119d160 sub_14119d160 (184 bytes)
// likely: the result (heuristic)
int32_t sub_14119d160(struct s_14119d160_0 *a1, uint64_t a2, uint64_t a3)
{
    __chkstk();
    if (a2 != 0) {
        if ((uint32_t)sub_14119f7c0(a1->f0x9a0_64, 18) != 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_lib.c", 5142, "SSL_set_ct_validation_callback");
            sub_1411f1b40(20, 206, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)VCALL(&a1->f0x8_64, 16)(a1, 65, 1, 0) /* likely */ == 0) {
            return 0;
        }
    }
    a1->f0xb68_64 = a3;
    a1->f0xb60_64 = a2;
    return 1;
}
