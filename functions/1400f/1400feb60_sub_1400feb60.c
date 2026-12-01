/* sub_1400feb60 @ 0x1400feb60
 * 191 bytes, 3 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400fec20, catch sub_1400fec40
 * calls:
 *   0x1400feba1 sub_1400d75f0
 *   0x1400febd0 (indirect)
 *   0x1400febdd sub_1400fbbc0
 *   0x1400fec0c (indirect)
 *   0x1400fec12 sub_1400d7070
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc60 g_14251bc60 arg
 * interface:
 *   signature: void sub_1400feb60(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400feb60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1400feb60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[89];
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400feb60_0) == 90, "");

struct s_1400feb60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400feb60_32) == 89, "");

struct s_1400feb60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400feb60_33) == 88, "");

struct s_1400feb60_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400feb60_34) == 88, "");

struct s_1400d7070_0; /* likely: accessed elsewhere (types.h) */

// 0x1400feb60 sub_1400feb60 (191 bytes)
// likely: that there is no result (heuristic)
void sub_1400feb60(struct s_1400feb60_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    struct s_1400feb60_32 *v3;
    void *v4;
    struct s_1400feb60_34 *v5;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_19;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    *(uint64_u *)a1 = 0x1420065b0;
    *(uint64_u *)((void *)a1 + 8) = 0x142006720;
    v1 = a1->f0x59_8;
    local_28 = (uint64_t)a1;
    if (v1 == 0) {
        a1->f0x59_8 = 1;
        v2 = sub_1400d75f0(a1);
        v3 = (struct s_1400feb60_32 *)local_28;
        v4 = (void *)v3->f0x50_64;
        local_19 = v3->f0x58_8;
        VCALL(v4, 6)(v4, &local_19, 1, 0, 1) /* likely */;
        sub_1400fbbc0(*(uint64_u *)(local_28 + 80), v2);
        v5 = (struct s_1400feb60_34 *)local_28;
        VCALL(v5, 32)(v5, v5->f0x50_64, local_30, &g_14251bc60, 1, 0xffffffffffffffff) /* likely */;
    }
    sub_1400d7070(local_28);
    return;
}
