/* sub_1413d23e0 @ 0x1413d23e0
 * 157 bytes, 11 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d2413 sub_1413ca3e0
 *   0x1413d2425 (indirect)
 *   0x1413d2443 sub_1413ca3e0
 *   0x1413d2455 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413d23e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413d23e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1413d23e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d23e0_1) == 120, "");

struct s_1413d23e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1413d23e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d23e0_0) == 120, "");

struct s_1413d23e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d23e0_32) == 4, "");

struct s_1413d23e0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1413d23e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d23e0_33) == 16, "");

// 0x1413d23e0 sub_1413d23e0 (157 bytes)
// likely: that there is no result (heuristic)
void sub_1413d23e0(struct s_1413d23e0_0 *a1, struct s_1413d23e0_1 *a2)
{
    struct s_1413d23e0_32 *v1, *v4;
    struct s_1413d23e0_33 *v2, *v6;
    void *v3, *v5;

    v1 = (struct s_1413d23e0_32 *)a2->f0x70_64;
    if (v1 != NULL) {
        v1->f0x0_32 = v1->f0x0_32 + 1;
    }
    v2 = (struct s_1413d23e0_33 *)a1->f0x70_64;
    if (v2 != NULL) {
        v2->f0x0_32 = v2->f0x0_32 - 1;
        if ((int32_t)v2->f0x0_32 <= 0) {
            sub_1413ca3e0(v2);
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, v2) /* likely */;
        }
    }
    a1->f0x70_64 = a2->f0x70_64;
    v4 = (struct s_1413d23e0_32 *)a2->f0x70_64;
    if (v4 != NULL) {
        v4->f0x0_32 = v4->f0x0_32 - 1;
        if ((int32_t)v4->f0x0_32 <= 0) {
            sub_1413ca3e0(v4);
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v4) /* likely */;
        }
    }
    a2->f0x70_64 = 0;
    v6 = (struct s_1413d23e0_33 *)a1->f0x70_64;
    if (v6 != NULL) {
        v6->f0x8_64 = (uint64_t)a1;
    }
    return;
}
