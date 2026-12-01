/* sub_1418036a0 @ 0x1418036a0
 * 424 bytes, 20 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fdf99
 * calls:
 *   0x1418036de sub_1418049f0
 *   0x141803725 sub_141804b30
 *   0x1418037a9 sub_1418ac770
 *   0x1418037c7 sub_1417ebf50
 *   0x1418037e8 sub_141809920
 *   0x141803807 TlsSetValue (import)
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b230 g_14255b230 arg
 * interface:
 *   signature: void sub_1418036a0(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1418036a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1418036a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418036a0_0) == 24, "");

struct s_1418036a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1418036a0_33 * */
    uint8_t _pad_0x288[840];
    uint64_t f0x5d0_64; /* struct s_1418036a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418036a0_32) == 1496, "");

struct s_1418036a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418036a0_33) == 36, "");

struct s_1418036a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[60];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418036a0_34) == 104, "");

struct s_1418036a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[88];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[64];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[12];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418036a0_35) == 220, "");

struct s_141804b30_1; /* likely: accessed elsewhere (types.h) */

struct s_1418036a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418036a0_36) == 72, "");

// 0x1418036a0 sub_1418036a0 (424 bytes)
// likely: that there is no result (heuristic)
void sub_1418036a0(struct s_1418036a0_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    struct s_1418036a0_32 *v1;
    struct s_1418036a0_34 *v2;
    struct s_1418036a0_35 *v3, *v8;
    void *v4, *v5, *v6, *v9, *v10, *v11, *v13, *v14, *v15, *v16;
    struct s_141804b30_1 *v7;
    struct s_1418036a0_36 *v12;
    struct s_1418036a0_33 *v17;
    uint32_t v18, v19;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    local_48 = 0xfffffffffffffffe;
    v1 = (struct s_1418036a0_32 *)a1->f0x10_64;
    local_38 = (uint64_t)v1;
    v2 = (struct s_1418036a0_34 *)sub_1418049f0(v1->f0x280_64, rdx, r8, r9) /* likely */;
    local_40 = (uint64_t)v2;
    v3 = *(ptr_u *)(a1->f0x10_64 + 1488);
    v4 = (void *)v3->f0x20_64;
    v5 = v4 + ((uint64_t)v3->f0xc8_32 << 3);
    while (v4 != v5) {
        v6 = *(ptr_u *)v4;
        if (v6 != NULL) {
            v7 = v6 - 16;
        } else {
            v7 = NULL;
        }
        sub_141804b30(a1, v7, v2);
        v4 = v4 + 8;
    }
    v8 = *(ptr_u *)(a1->f0x10_64 + 1488);
    v9 = (void *)v8->f0x80_64;
    v10 = v9 + ((uint64_t)v8->f0xd8_32 << 3);
    while (v9 != v10) {
        v11 = *(ptr_u *)v9;
        if (v11 == NULL) {
            v12 = NULL;
        } else {
            v12 = v11 - 16;
        }
        v13 = (void *)v12->f0x38_64;
        v14 = (void *)(v13 == NULL ? 0 : (uint64_t)v13 - 8);
        v15 = (void *)v12->f0x40_64;
        v16 = (void *)(v15 == NULL ? 0 : (uint64_t)v15 - 8);
        if ((uint8_t)sub_1418ac770(a1->f0x10_64, v14, v16) != 0) {
            sub_1417ebf50(&g_14255b230, v14, v16, v12, v2) /* likely */;
        }
        v9 = v9 + 8;
    }
    sub_141809920((void *)a1 + 40, (void *)v2 + 88);
    v2->f0x60_64 = v2->f0x58_64;
    v17 = (struct s_1418036a0_33 *)v1->f0x280_64;
    v18 = v2->f0x18_32;
    v2->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        TlsSetValue(v17->f0x20_32, 0) /* likely */;
        do {
            v19 = v17->f0x8_32;
            v17->f0x8_32 = v19 == -1 ? 0 : v19;
        } while (v19 != -1);
        v2->f0x8_64 = v17->f0x0_64;
        v17->f0x0_64 = (uint64_t)&v2->f0x8_64;
        v17->f0x8_32 = 0xffffffff;
    }
    return;
}
