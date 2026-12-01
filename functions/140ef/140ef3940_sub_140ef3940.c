/* sub_140ef3940 @ 0x140ef3940
 * 258 bytes, 15 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef3981 sub_1405ef820
 *   0x140ef39b7 sub_1405f1a60
 *   0x140ef39c3 sub_1405f52e0
 *   0x140ef3a1e sub_140324820
 * structure: 11 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fa068 g_1424fa068 read|write 8
 * interface:
 *   signature: i64@rax sub_140ef3940(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ef3940_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ef3940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_1405ef820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3940_0) == 672, "");

struct s_1405ef820_0; /* likely: accessed elsewhere (types.h) */

struct s_140ef3940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ef3940_33 * */
    uint8_t _pad_0x58[216];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3940_32) == 312, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ef3940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ef3940_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3940_33) == 136, "");

// 0x140ef3940 sub_140ef3940 (258 bytes)
// likely: the result (heuristic)
void *sub_140ef3940(struct s_140ef3940_0 *a1, uint64_t a2)
{
    struct s_1405ef820_0 *v1;
    int32_t v2, v7, v10;
    void *v3, *v6;
    struct s_140ef3940_32 *v4;
    uint64_t v5;
    uint32_t v8;
    struct s_140ef3940_33 *v9;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (struct s_1405ef820_0 *)a1->f0x298_64;
    if (v1 == NULL) {
        return NULL;
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_1405ef820(v1, &local_18, 0);
    v2 = *(uint32_u *)local_10;
    v3 = (void *)local_18;
    if (v2 < 1) {
        v4 = NULL;
    } else {
        v5 = 0;
        v6 = *(ptr_u *)&g_1424fa068;
        v7 = v2;
        v8 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v3 + v5);
            if (v4 == NULL) goto continue_b11;
            if (v6 == NULL) {
                *(uint64_u *)&g_1424fa068 = sub_1405f1a60(u"Engine");
                sub_1405f52e0();
                v7 = *(uint32_u *)local_10;
                v3 = (void *)local_18;
                v6 = *(ptr_u *)&g_1424fa068;
                if (v6 == NULL) goto L_b10;
            }
            v9 = (struct s_140ef3940_33 *)v4->f0x50_64;
            if (v9 == NULL) goto continue_b11;
            while (v9 != v6) {
                v9 = (struct s_140ef3940_33 *)v9->f0x80_64;
                if (v9 == NULL) goto continue_b11;
            }
        L_b10:
            if (v4->f0x130_64 == a2) break;
        continue_b11:
            v10 = v8 + 1;
            if (v10 >= v7) {
                v4 = NULL;
                break;
            }
            v5 = v5 + 8;
            v8 = v10;
        }
    }
    *(uint64_u *)local_10 = 0;
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return (void *)v4;
}
