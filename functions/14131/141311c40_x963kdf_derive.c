/* x963kdf_derive @ 0x141311c40
 * name: x963kdf_derive (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\kdfs\sskdf.c:425-437
 * name from strings (likely, unique): "x963kdf_derive" in providers\implementations\kdfs\sskdf.c:425-437
 * 296 bytes, 12 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141311c55 __chkstk
 *   0x141311c69 sub_14028edf0
 *   0x141311c78 sub_141311d80
 *   0x141311c88 sub_1411f1920
 *   0x141311ca0 sub_1411f1a40
 *   0x141311cb2 sub_1411f1b40
 *   0x141311cd5 sub_1411f1920
 *   0x141311ced sub_1411f1a40
 *   0x141311d00 sub_1411ab670
 *   0x141311d0d sub_1411f1920
 *   0x141311d25 sub_1411f1a40
 *   0x141311d5e sub_141311fa0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141feb538 "providers\\implementations\\kdfs\\sskdf.c"
 *   0x141feb590 "x963kdf_derive"
 * interface:
 *   signature: i32@rax x963kdf_derive(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413119a0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141311c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141311c40_0) == 72, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x141311c40 x963kdf_derive (296 bytes)
// likely: the result (heuristic)
int32_t x963kdf_derive(struct s_141311c40_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    struct s_1411f3b90_0 *v1;
    uint64_t v2, v3;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if ((uint32_t)sub_141311d80(a1, a4) == 0) {
        return 0;
    }
    if (a1->f0x28_64 != 0) {
        if (a1->f0x8_64 == 0) {
            v1 = (struct s_1411f3b90_0 *)sub_1411ab670((void *)a1 + 16);
            if (v1 != NULL) {
                v2 = sub_141311fa0(v1, a1->f0x28_64, a1->f0x30_64, a1->f0x38_64, a1->f0x40_64, 1, a2, a3);
                return v2;
            }
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\kdfs\\sskdf.c", 437, "x963kdf_derive");
            v3 = 129;
        } else {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\kdfs\\sskdf.c", 430, "x963kdf_derive");
            v3 = 136;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\sskdf.c", 425, "x963kdf_derive");
        v3 = 132;
    }
    sub_1411f1b40(57, v3, 0) /* likely */;
    return 0;
}
