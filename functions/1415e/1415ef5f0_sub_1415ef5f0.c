/* sub_1415ef5f0 @ 0x1415ef5f0
 * 142 bytes, 11 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ef62c sub_141494300
 *   0x1415ef64d sub_141494320
 * tail calls:
 *   sub_14146db00
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415ef5f0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415ef5f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1415ef5f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415ef5f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ef5f0_0) == 104, "");

struct s_1415ef5f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[329];
    uint8_t f0x149_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ef5f0_32) == 330, "");

struct s_1415ef5f0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[224];
            uint64_t f0xe0_64; /* struct s_1415ef5f0_32 * */
            uint8_t _pad_0xe8[20];
            uint8_t f0xfc_8;
            uint8_t _pad_0xfd[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[252];
            uint32_t f0xfc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ef5f0_33) == 256, "");

// 0x1415ef5f0 sub_1415ef5f0 (142 bytes)
// likely: that there is no result (heuristic)
void sub_1415ef5f0(struct s_1415ef5f0_0 *a1)
{
    struct s_1415ef5f0_33 *v1;
    bool v2;
    uint8_t v3;
    struct s_1415ef5f0_32 *v4;
    uint64_t v5, v6;

    v1 = (struct s_1415ef5f0_33 *)a1->f0x60_64;
    v2 = (v1->f0xfc_8 & 1) == 0;
    if (v2) {
        v3 = 0;
    } else {
        v4 = (struct s_1415ef5f0_32 *)v1->f0xe0_64;
        if ((v4->f0x149_8 & 8) != 0) {
            v3 = 0;
        } else {
            v3 = 1;
        }
    }
    if (v3 == 0) {
        v5 = v1->f0xe0_64 + 329;
        *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfe;
    } else {
        sub_141494300(v1->f0xe0_64);
    }
    if (v2) {
        v6 = v1->f0xe0_64 + 329;
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0xfd;
    } else {
        sub_141494320(v1->f0xe0_64);
    }
    v1->f0xfc_32 = v1->f0xfc_32 | 0x2000;
    sub_14146db00(v1); return;
}
