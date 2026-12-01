/* sub_140e603e0 @ 0x140e603e0
 * 350 bytes, 11 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e60415 sub_1402d7bd0
 *   0x140e6043d sub_140324c10
 *   0x140e604c9 sub_140301860
 *   0x140e604f9 sub_140301860
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142512e18 g_142512e18 read 8
 *   0x142512f38 g_142512f38 read 8
 * interface:
 *   signature: void sub_140e603e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e603e0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e603e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[304];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[228];
    uint64_t f0x220_64; /* struct s_140e603e0_0 * */
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e603e0_1) == 560, "");

struct s_140e603e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[24];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e603e0_0) == 216, "");

struct s_140e603e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e603e0_32) == 1900, "");

// 0x140e603e0 sub_140e603e0 (350 bytes)
// likely: that there is no result (heuristic)
void sub_140e603e0(struct s_140e603e0_0 *a1, struct s_140e603e0_1 *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v7, v8, v9, v12, v13;
    struct s_140e603e0_32 *v6;
    void *v10;
    uint32_t v11;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint64_t local_10;

    v1 = a1->f0xc8_32;
    v2 = v1 + 1;
    a1->f0xc8_32 = v2;
    v3 = a1->f0xcc_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 8);
        a1->f0xcc_32 = v4;
        v5 = a1->f0xc0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0xc0_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0xc0_64 + ((int64_t)v1 << 3)) = a2;
    v6 = *(ptr_u *)&g_1424fb810;
    v7 = a1->f0xa0_64;
    v8 = v6->f0x760_64;
    v9 = v8 + ((int64_t)(int32_t)v6->f0x768_32 << 3);
    v10 = (void *)v8;
    while ((uint64_t)v10 < v9) {
        if (*(uint64_u *)v10 == v7) {
            v11 = (int64_t)((uint64_t)v10 - v8) >> 3;
            goto L_b9;
        }
        v10 = v10 + 8;
    }
    v11 = 0xffffffff;
L_b9:
    a2->f0x138_32 = v11;
    local_28 = (uint64_t)a1;
    v12 = *(uint64_u *)&g_142512f38;
    local_20 = v12;
    local_18 = 0;
    local_10 = 0;
    sub_140301860((void *)a2 + 760, a1, v12, 1);
    local_28 = (uint64_t)a1;
    v13 = *(uint64_u *)&g_142512e18;
    local_20 = v13;
    local_18 = 0;
    local_10 = 0;
    sub_140301860((void *)a2 + 792, a1, v13, 1);
    a2->f0x220_64 = (uint64_t)a1;
    a2->f0x228_64 = a1->f0xd0_64;
    VCALL(a2, 78)(a2, 0) /* likely */; return;
}
