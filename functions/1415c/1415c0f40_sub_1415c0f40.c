/* sub_1415c0f40 @ 0x1415c0f40
 * 208 bytes, 13 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c0f7b (indirect)
 *   0x1415c0fbb (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * strings:
 *   0x142021bb8 "inner"
 *   0x142021bcc "outer"
 *   0x14203b2a0 "full"
 *   0x14203b2b0 "The method instance::BevelFilter::typeSet() - full is not im..."
 * interface:
 *   signature: void sub_1415c0f40(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c0f40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_1415c0f40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0f40_0) == 48, "");

struct s_1415c0f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0f40_32) == 28, "");

struct s_1415c0f40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0f40_33) == 28, "");

struct s_1415c0f40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415c0f40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0f40_34) == 136, "");

struct s_1415c0f40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0f40_35) == 40, "");

// 0x1415c0f40 sub_1415c0f40 (208 bytes)
// likely: that there is no result (heuristic)
void sub_1415c0f40(struct s_1415c0f40_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v10;
    uint64_t v2, v4, v5, v6, v7, v8, v9;
    uint8_t v3;

    v1 = *(ptr_u *)*(uint64_u *)a3;
    v2 = 0;
    for (;;) {
        v3 = *(uint8_t *)(v1 + v2);
        v4 = v2 + 1;
        if (v3 != *(uint8_t *)("inner" + v2)) break;
        if (v2 == 5) {
            v5 = VCALL(a1, 20)(a1, v3, v4, v1) /* likely */ + 24;
            *(uint32_u *)v5 = *(uint32_u *)v5 | 0x20;
            return;
        }
        v2 = v4;
    }
    v6 = 0;
    for (;;) {
        v7 = v6 + 1;
        if (*(uint8_t *)(v1 + v6) != *(uint8_t *)("outer" + v6)) break;
        if (v6 == 5) {
            v8 = VCALL(a1, 20)(a1, v7, "outer", v1) /* likely */ + 24;
            *(uint32_u *)v8 = *(uint32_u *)v8 & 0xffffffdf;
            return;
        }
        v6 = v7;
    }
    v9 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v9) != *(uint8_t *)("full" + v9)) break;
        if (v9 == 4) {
            v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 32);
            VCALL(v10, 1)(v10, 2, "The method instance::BevelFilter::typeSet() - full is not implemented\n", v1) /* likely */; return;
        }
        v9 = v9 + 1;
    }
    return;
}
