/* sub_14130dfa0 @ 0x14130dfa0
 * source (likely, from 2 reporter calls): providers\implementations\kdfs\scrypt.c
 * contains code of (likely; no name: none is this function's alone): kdf_scrypt_new (providers\implementations\kdfs\scrypt.c)
 * 183 bytes, 6 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130dfa7 __chkstk
 *   0x14130dfb2 sub_14028edf0
 *   0x14130dfd9 sub_1411e1a00
 *   0x14130dfe6 sub_1411f1920
 *   0x14130dffc sub_1411f1a40
 *   0x14130e00c sub_1411f1b40
 *   0x14130e021 sub_14122f1d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fea7c0 "providers\\implementations\\kdfs\\scrypt.c"
 *   0x141fea7e8 "kdf_scrypt_new"
 * interface:
 *   signature: i64@rax sub_14130dfa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14130dfa0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130dfa0_16) == 80, "");

// 0x14130dfa0 sub_14130dfa0 (183 bytes)
// likely: the result (heuristic)
struct s_14130dfa0_16 *sub_14130dfa0(struct s_14122f1d0_0 *a1)
{
    struct s_14130dfa0_16 *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_14130dfa0_16 *)sub_1411e1a00(88);
    if (v1 != NULL) {
        v1->f0x0_64 = sub_14122f1d0(a1);
        v1->f0x30_64 = 0x100000;
        v1->f0x38_64 = 8;
        v1->f0x40_64 = 1;
        v1->f0x48_64 = 0x40100000;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\kdfs\\scrypt.c", (uint32_t)((uint64_t)v1 + 66), "kdf_scrypt_new");
    sub_1411f1b40((uint32_t)((uint64_t)v1 + 57), 0xc0100, 0) /* likely */;
    return NULL;
}
