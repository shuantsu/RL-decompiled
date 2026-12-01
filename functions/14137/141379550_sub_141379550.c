/* sub_141379550 @ 0x141379550
 * 252 bytes, 7 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413795b0 (indirect)
 *   0x1413795c5 (indirect)
 *   0x14137961f sub_141378270
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141379550(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141379550_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141379550_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141379550_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379550_1) == 16, "");

struct s_141379550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141379550_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379550_0) == 64, "");

struct s_141379550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141379550_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379550_32) == 24, "");

// 0x141379550 sub_141379550 (252 bytes)
// likely: that there is no result (heuristic)
void sub_141379550(struct s_141379550_0 *a1, struct s_141379550_1 *a2)
{
    struct s_141379550_32 *v1;
    void *v2, *v3, *v5;
    uint64_t v4;
    uint32_t v6;

    v1 = (struct s_141379550_32 *)a2->f0x8_64;
    if ((void *)v1 == a2) {
        return;
    }
    do {
        *(uint64_u *)(v1->f0x0_64 + 8) = v1->f0x8_64;
        *(uint64_u *)v1->f0x8_64 = v1->f0x0_64;
        v2 = (void *)(v1->f0x10_64 & 0xfffffffffffffffe);
        VCALL(v2, 4)(v2) /* likely */;
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, v1->f0x10_64 & 0xfffffffffffffffe) /* likely */;
        v1->f0x10_64 = 0;
        v4 = (uint64_t)v1 & 0xfffffffffffff000;
        v1->f0x8_64 = a1->f0x38_64;
        v1->f0x0_64 = (uint64_t)a1 + 48;
        *(ptr_u *)a1->f0x38_64 = v1;
        a1->f0x38_64 = (uint64_t)v1;
        *(uint64_u *)(*(uint64_u *)(v4 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)v1 - v4 - 56) / 56) << 3) + 40) = 0;
        v5 = (void *)(v4 + 16);
        v6 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v6 - 1;
        if (v6 == 1) {
            sub_141378270((void *)a1 + 16, v4);
        }
        v1 = (struct s_141379550_32 *)a2->f0x8_64;
    } while ((void *)v1 != a2);
    return;
}
