/* sub_1411aedd0 @ 0x1411aedd0
 * source (likely, from 4 reporter calls): ssl\t1_lib.c:2490-2501
 * contains code of (likely; no name: none is this function's alone): tls1_set_raw_sigalgs (ssl\t1_lib.c:2491)
 * 367 bytes, 11 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411aedda __chkstk
 *   0x1411aee1f sub_14120c2c0
 *   0x1411aee6a sub_1411e16d0
 *   0x1411aee77 sub_1411f1920
 *   0x1411aee8f sub_1411f1a40
 *   0x1411aee9f sub_1411f1b40
 *   0x1411aeeb1 memcpy (import)
 *   0x1411aeecf sub_1411e1720
 *   0x1411aeef1 sub_1411e1720
 *   0x1411aef2e __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a090 "ssl\\t1_lib.c"
 *   0x141f5a248 "tls1_set_raw_sigalgs"
 * interface:
 *   signature: i64@rax sub_1411aedd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411aedd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aedd0_0) == 440, "");

// 0x1411aedd0 sub_1411aedd0 (367 bytes)
// likely: the result (heuristic)
uint64_t sub_1411aedd0(struct s_1411aedd0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5;
    uint64_t local_b8;
    uint8_t local_b0[120];

    __chkstk();
    local_b8 = 0;
    v1 = sub_14120c2c0(a2, 58, 1, sub_1411aaf80, &local_b8);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    if (a1 != NULL) {
        v2 = local_b8;
        v3 = v2 << 1;
        v4 = sub_1411e16d0(v3);
        if (v4 != 0) {
            memcpy(v4, local_b0, v3) /* likely */;
            if (a3 == 0) {
                sub_1411e1720();
                a1->f0x198_64 = v4;
                a1->f0x1a0_64 = v2;
            } else {
                sub_1411e1720();
                a1->f0x1a8_64 = v4;
                a1->f0x1b0_64 = v2;
            }
            v5 = 1;
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\t1_lib.c", 2491, "tls1_set_raw_sigalgs");
            sub_1411f1b40((uint32_t)(v4 + 20), 0xc0100, 0) /* likely */;
            v5 = 0;
        }
        v1 = v5;
    } else {
        v1 = (uint32_t)((uint64_t)a1 + 1);
    }
    return v1;
}
