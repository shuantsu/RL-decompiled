/* sub_14154ed40 @ 0x14154ed40
 * 172 bytes, 17 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154ed53 sub_1413c5580
 *   0x14154ed86 sub_141622a80
 *   0x14154eda7 sub_141543270
 * tail calls:
 *   sub_141543270
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14154ed40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154ed40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14154ed40_33 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14154ed40_34 * */
    uint64_t f0x18_64; /* struct s_14154ed40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154ed40_0) == 32, "");

struct s_14154ed40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154ed40_32) == 28, "");

struct s_14154ed40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154ed40_33) == 177, "");

struct s_14154ed40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154ed40_34) == 36, "");

// 0x14154ed40 sub_14154ed40 (172 bytes)
// likely: that there is no result (heuristic)
void sub_14154ed40(struct s_14154ed40_0 *a1)
{
    struct s_14154ed40_32 *v1;
    uint32_t v2, v6, v8;
    void *v3;
    struct s_14154ed40_34 *v4, *v7;
    bool v5;

    v1 = (struct s_14154ed40_32 *)a1->f0x18_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1413c5580(v1);
    }
    if (*(uint8_t *)(a1->f0x0_64 + 176) == 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (struct s_14154ed40_34 *)a1->f0x10_64;
        v5 = v4 == NULL;
        if (!v5) {
            v4->f0x20_32 = (v4->f0x20_32 + 1) & 0x8fbfffff;
        }
        sub_141622a80(v3, v4);
        if (!v5 && ((uint8_t)(uint64_t)v4 & 1) == 0) {
            v6 = v4->f0x20_32;
            if ((v6 & 0x3fffff) != 0) {
                v4->f0x20_32 = v6 - 1;
                sub_141543270(v4);
            }
        }
    }
    v7 = (struct s_14154ed40_34 *)a1->f0x10_64;
    if (v7 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v7 & 1) != 0) {
        a1->f0x10_64 = (uint64_t)v7 - 1;
        return;
    }
    v8 = v7->f0x20_32;
    if ((v8 & 0x3fffff) != 0) {
        v7->f0x20_32 = v8 - 1;
        sub_141543270(v7); return;
    }
    return;
}
