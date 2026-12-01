/* get_entropy @ 0x141345a60
 * name: get_entropy (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\rands\drbg.c:211-221
 * name from strings (likely, unique): "get_entropy" in providers\implementations\rands\drbg.c:211-221
 * 311 bytes, 11 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141345a70 __chkstk
 *   0x141345a96 sub_14133ca70
 *   0x141345aad sub_1411f1920
 *   0x141345ac5 sub_1411f1a40
 *   0x141345ad7 sub_1411f1b40
 *   0x141345aee get_parent_strength
 *   0x141345b08 sub_1411f1920
 *   0x141345b20 sub_1411f1a40
 *   0x141345b2f sub_141346330
 *   0x141345b79 (indirect)
 *   0x141345b84 sub_141346460
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffdd68 "providers\\implementations\\rands\\drbg.c"
 *   0x141ffddd8 "get_entropy"
 * interface:
 *   signature: i64@rax get_entropy(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315690_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_141345a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141345a60_0) == 104, "");

struct s_141345a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141345a60_32) == 132, "");

struct s_141345a60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141345a60_33) == 132, "");

struct s_141346460_0; /* likely: accessed elsewhere (types.h) */

// 0x141345a60 get_entropy (311 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t get_entropy(struct s_141345a60_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    struct s_141345a60_32 *v2;
    struct s_141345a60_33 *v3;
    uint64_t v4, v5;
    uint64_t local_38;
    uint32_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    __chkstk();
    if (a1->f0x30_64 == 0) {
        v1 = (void *)a1->f0x8_64;
        local_38 = a5;
        return sub_14133ca70(v1, a2, a3) /* likely */;
    }
    if (a1->f0x60_64 != 0) {
        if ((uint32_t)get_parent_strength(a1, &local_18) == 0) {
            return 0;
        }
        v2 = (struct s_141345a60_32 *)shadow_0;
        if (v2->f0x80_32 <= local_18) {
            if ((uint32_t)sub_141346330(v2) == 0) {
                return 0;
            }
            v3 = (struct s_141345a60_33 *)shadow_0;
            v4 = ((fn_t)v3->f0x60_64)(v3->f0x30_64, a2, v3->f0x80_32, a4, a5, a6, &shadow_0, 8) /* likely */;
            sub_141346460(shadow_0);
            return v4;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 221, "get_entropy");
        v5 = 194;
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 211, "get_entropy");
        v5 = 187;
    }
    sub_1411f1b40(57, v5, 0) /* likely */;
    return 0;
}
