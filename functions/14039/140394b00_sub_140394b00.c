/* sub_140394b00 @ 0x140394b00
 * 116 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140394b1a sub_140394960
 *   0x140394b31 sub_140324820
 *   0x140394b5e sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140394b00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d4480_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140394b00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140394b00_1) == 16, "");

struct s_140394960_1; /* likely: accessed elsewhere (types.h) */

struct s_140394960_2; /* likely: accessed elsewhere (types.h) */

struct s_140394b00_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140394b00_32) == 16, "");

// 0x140394b00 sub_140394b00 (116 bytes)
// likely: that there is no result (heuristic)
void sub_140394b00(struct s_140394960_1 *a1, struct s_140394b00_1 *a2, struct s_140394960_2 *a3, uint64_t a4)
{
    struct s_140394b00_32 *v1;
    uint64_t v2, v3;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_140394b00_32 *)sub_140394960(&local_18, a1, a3, a4);
    if ((void *)a2 != v1) {
        v2 = a2->f0x0_64;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
        a2->f0x0_64 = v1->f0x0_64;
        v1->f0x0_64 = 0;
        a2->f0x8_32 = v1->f0x8_32;
        a2->f0xc_32 = v1->f0xc_32;
        v1->f0x8_64 = 0;
    }
    local_10 = 0;
    v3 = local_18;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
