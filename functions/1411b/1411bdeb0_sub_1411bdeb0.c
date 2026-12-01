/* sub_1411bdeb0 @ 0x1411bdeb0
 * 323 bytes, 10 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bdebb __chkstk
 *   0x1411bdef1 (indirect)
 *   0x1411bdf4f sub_1412044e0
 *   0x1411bdf64 sub_141213be0
 *   0x1411bdf7a sub_14000b700
 *   0x1411bdfb6 sub_1412296d0
 *   0x1411bdfe0 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1411bdeb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bdeb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* struct s_1411bdeb0_32 * */
    uint8_t _pad_0x9a8[544];
    uint64_t f0xbc8_64;
    uint64_t f0xbd0_64;
    uint8_t _pad_0xbd8[24];
    uint64_t f0xbf0_64; /* struct s_141214390_0 * */
    uint64_t f0xbf8_64; /* struct s_141214c10_0 * */
    uint64_t f0xc00_64;
    uint64_t f0xc08_64;
    uint8_t _pad_0xc10[16];
    uint64_t f0xc20_64; /* struct s_141214390_0 * */
    uint64_t f0xc28_64; /* struct s_14127e520_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bdeb0_0) == 3120, "");

struct s_1411bdeb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bdeb0_32) == 1072, "");

struct s_14127e520_1; /* likely: accessed elsewhere (types.h) */

struct s_141214c10_0; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bdeb0 sub_1411bdeb0 (323 bytes)
// likely: the result (heuristic)
uint64_t sub_1411bdeb0(struct s_1411bdeb0_0 *a1, void *a2)
{
    uint64_t v1, v2, v4;
    struct s_1411bdeb0_32 *v3;
    uint8_t local_48[48];

    __chkstk();
    *(uint32_u *)a2 = 115;
    v1 = a1->f0xbd0_64;
    if (v1 != 0) {
        v2 = ((fn_t)v1)(a1, a2, a1->f0xbc8_64) /* likely */;
        if ((uint32_t)v2 != 0) {
            return v2;
        }
    }
    *(uint32_u *)a2 = 80;
    if (a1->f0xbf0_64 == 0) {
        return 2;
    }
    if (a1->f0xbf8_64 != 0 && a1->f0xc00_64 != 0) {
        if (a1->f0xc28_64 != 0) {
            if ((int32_t)sub_1412044e0(*(uint64_u *)a1->f0x9a0_64, local_48, 48, 0) /* likely */ >= 1) {
                a1->f0xc20_64 = sub_141213be0(local_48, 48, 0);
                sub_14000b700(local_48, 48);
                v3 = (struct s_1411bdeb0_32 *)a1->f0x9a0_64;
                v4 = sub_1412296d0(a1->f0xc20_64, a1->f0xbf0_64, a1->f0xbf8_64, a1->f0xc28_64, v3->f0x0_64, v3->f0x428_64);
                a1->f0xc08_64 = v4;
                return v4 != 0 ? (uint32_t)0 : 2;
            }
        }
    }
    return 2;
}
