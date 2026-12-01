/* sub_14125d950 @ 0x14125d950
 * source (likely, from 1 reporter call): crypto\ec\ec_ameth.c:437
 * contains code of (likely; no name: none is this function's alone): ec_pkey_check (crypto\ec\ec_ameth.c:437)
 * 84 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125d955 __chkstk
 *   0x14125d968 sub_1411f1920
 *   0x14125d980 sub_1411f1a40
 *   0x14125d98f sub_1411f1b40
 * tail calls:
 *   EC_KEY_check_key
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f8fa40 "crypto\\ec\\ec_ameth.c"
 *   0x141f8fae8 "ec_pkey_check"
 * interface:
 *   signature: i64@rax sub_14125d950(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125d950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14125d950_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125d950_0) == 40, "");

struct s_14125d950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125d950_32) == 48, "");

// 0x14125d950 sub_14125d950 (84 bytes)
// likely: the result (heuristic)
uint64_t sub_14125d950(struct s_14125d950_0 *a1)
{
    struct s_14125d950_32 *v1;

    __chkstk();
    v1 = (struct s_14125d950_32 *)a1->f0x20_64;
    if (v1->f0x28_64 != 0) {
        return EC_KEY_check_key(v1);
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_ameth.c", 437, "ec_pkey_check");
    sub_1411f1b40(16, 125, 0) /* likely */;
    return 0;
}
