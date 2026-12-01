/* sub_140e46cd0 @ 0x140e46cd0
 * 137 bytes, 11 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e46d06 (indirect)
 *   0x140e46d2f (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140e46cd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e46cd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e46cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140e46cd0_32 * */
    uint8_t _pad_0xe0[424];
    uint8_t f0x288_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e46cd0_0) == 649, "");

struct s_140e46cd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[208];
    uint64_t f0xd8_64; /* struct s_140e46cd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e46cd0_32) == 224, "");

// 0x140e46cd0 sub_140e46cd0 (137 bytes)
// likely: the result (heuristic)
int32_t sub_140e46cd0(struct s_140e46cd0_0 *a1)
{
    uint8_t v1;
    struct s_140e46cd0_32 *v2;
    void *v3;

    v1 = a1->f0x288_8;
    if (v1 == 1) {
        return 1;
    }
    if (v1 == 2) {
        return 0;
    }
    v2 = (struct s_140e46cd0_32 *)a1->f0xd8_64;
    if (v2 == NULL) {
        return 0;
    }
    for (;;) {
        v3 = (void *)VCALL(v2, 180)(v2) /* likely */;
        if (v3 != NULL) break;
        v2 = (struct s_140e46cd0_32 *)v2->f0xd8_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    if ((uint32_t)VCALL(v3, 211)(v3) /* likely */ != 0) {
        return 1;
    }
    return 0;
}
