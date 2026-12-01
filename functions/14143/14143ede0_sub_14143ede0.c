/* sub_14143ede0 @ 0x14143ede0
 * 274 bytes, 18 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143ee11 (indirect)
 *   0x14143ee64 (indirect)
 *   0x14143ee83 (indirect)
 *   0x14143eea3 (indirect)
 *   0x14143eeba sub_1413a7b60
 *   0x14143eee1 (indirect)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14143ede0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14143ede0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14143ede0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14143ede0_35 * */
    uint8_t _pad_0x28[152];
    uint64_t f0xc0_64; /* struct s_1413a7b60_0 * */
    uint64_t f0xc8_64; /* struct s_14143ede0_34 * */
    uint8_t _pad_0xd0[32];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[16];
    uint64_t f0x108_64; /* struct s_14143ede0_33 * */
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64; /* struct s_14143ede0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143ede0_0) == 288, "");

struct s_14143ede0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4064];
    uint64_t f0xfe0_64; /* struct s_14143ede0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143ede0_32) == 4072, "");

struct s_14143ede0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143ede0_33) == 16, "");

struct s_14143ede0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8128];
    uint64_t f0x1fc0_64; /* struct s_14143ede0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143ede0_34) == 8136, "");

struct s_1413a7b60_0; /* likely: accessed elsewhere (types.h) */

struct s_14143ede0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[13208];
    uint64_t f0x3398_64; /* struct s_14143ede0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143ede0_35) == 13216, "");

// 0x14143ede0 sub_14143ede0 (274 bytes)
// likely: that there is no result (heuristic)
void sub_14143ede0(struct s_14143ede0_0 *a1)
{
    struct s_14143ede0_32 *v1, *v3;
    void *v2, *v8, *v9, *v11, *v15;
    struct s_14143ede0_33 *v4;
    uint64_t v5, v6, v7;
    struct s_14143ede0_34 *v10, *v12;
    struct s_1413a7b60_0 *v13;
    struct s_14143ede0_35 *v14, *v16;

    v1 = (struct s_14143ede0_32 *)a1->f0x118_64;
    while (v1 != NULL) {
        v2 = *(ptr_u *)&g_14251f348;
        v3 = (struct s_14143ede0_32 *)v1->f0xfe0_64;
        VCALL(v2, 12)(v2, v1) /* likely */;
        v1 = v3;
    }
    v4 = (struct s_14143ede0_33 *)a1->f0x108_64;
    if (v4 != NULL) {
        v5 = 0;
        v6 = v4->f0x8_64 + 1;
        do {
            v7 = a1->f0x108_64 + v5 + 16;
            if (*(uint64_u *)v7 != -2) {
                *(uint64_u *)v7 = 0xfffffffffffffffe;
            }
            v5 = v5 + 32;
            v6 = v6 - 1;
        } while (v6 != 0);
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, a1->f0x108_64) /* likely */;
        a1->f0x108_64 = 0;
    }
    v9 = *(ptr_u *)&g_14251f348;
    VCALL(v9, 12)(v9, a1->f0xf0_64) /* likely */;
    v10 = (struct s_14143ede0_34 *)a1->f0xc8_64;
    while (v10 != NULL) {
        v11 = *(ptr_u *)&g_14251f348;
        v12 = (struct s_14143ede0_34 *)v10->f0x1fc0_64;
        VCALL(v11, 12)(v11, v10) /* likely */;
        v10 = v12;
    }
    v13 = (struct s_1413a7b60_0 *)a1->f0xc0_64;
    if (v13 != NULL) {
        sub_1413a7b60(v13);
    }
    v14 = (struct s_14143ede0_35 *)a1->f0x20_64;
    while (v14 != NULL) {
        v15 = *(ptr_u *)&g_14251f348;
        v16 = (struct s_14143ede0_35 *)v14->f0x3398_64;
        VCALL(v15, 12)(v15, v14) /* likely */;
        v14 = v16;
    }
    return;
}
