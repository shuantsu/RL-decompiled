/* sub_1411d7900 @ 0x1411d7900
 * source (likely, from 1 reporter call): ssl\statem\extensions_srvr.c:1852
 * contains code of (likely; no name: none is this function's alone): tls_construct_stoc_cryptopro_bug (ssl\statem\extensions_srvr.c:1852)
 * 263 bytes, 7 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d7913 __chkstk
 *   0x1411d7984 sub_14119c750
 *   0x1411d79a0 sub_1412057f0
 *   0x1411d79a9 sub_1411f1920
 *   0x1411d79c1 sub_1411f1a40
 *   0x1411d79d6 sub_1411a0480
 *   0x1411d79f2 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f641a8 "tls_construct_stoc_cryptopro_bug"
 * interface:
 *   signature: i32@rax sub_1411d7900(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d7900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_1411d7900_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d7900_0) == 744, "");

struct s_1412057f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d7900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d7900_32) == 26, "");

// 0x1411d7900 sub_1411d7900 (263 bytes)
// likely: the result (heuristic)
int32_t sub_1411d7900(struct s_1411d7900_0 *a1, struct s_1412057f0_0 *a2)
{
    struct s_1411d7900_32 *v1;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;

    __chkstk();
    v1 = (struct s_1411d7900_32 *)a1->f0x2e0_64;
    local_38 = 0x2000e8fd;
    local_34 = 0x8301e30;
    local_30 = 0x852a0606;
    local_2c = 0x9020203;
    local_28 = 0x6060830;
    local_24 = 0x203852a;
    local_20 = 0x8301602;
    local_1c = 0x852a0606;
    local_18 = 0x17020203;
    if ((uint32_t)v1->f0x18_16 - 128 > 1) {
        return 2;
    }
    if ((sub_14119c750(a1) & 0x80000000) != 0) {
        if ((uint32_t)sub_1412057f0(a2, &local_38, 36) != 0) {
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1852, "tls_construct_stoc_cryptopro_bug");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0;
    }
    return 2;
}
