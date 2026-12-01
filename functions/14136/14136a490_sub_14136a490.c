/* sub_14136a490 @ 0x14136a490
 * 199 bytes, 17 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136a4cf (indirect)
 *   0x14136a519 sub_1413a7d30
 *   0x14136a52d (indirect)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14136a490(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14136a490_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14136a490_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_2433 * */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_14136a490_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a490_0) == 144, "");

struct class_141dfa8e8; /* likely: a class, its layout is in types.h */

struct s_14136a490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14136a490_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a490_32) == 88, "");

struct s_14136a490_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413a7d30_0 * */
    uint8_t _pad_0x8[2];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a490_33) == 11, "");

struct s_1413a7d30_0; /* likely: accessed elsewhere (types.h) */

// 0x14136a490 sub_14136a490 (199 bytes)
// likely: that there is no result (heuristic)
void sub_14136a490(struct s_14136a490_0 *a1)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v6;
    struct class_141dfa8e8 *v4, *v10;
    struct s_14136a490_32 *v7;
    struct s_14136a490_33 *v8;
    struct s_1413a7d30_0 *v9;

    v1 = 0;
    v2 = (void *)a1 + 16;
    do {
        if (v1 == 5) goto continue_b5;
        v3 = (uint64_t)v2 - 8;
        if (*(uint64_u *)v2 == v3) goto continue_b5;
        do {
            v4 = (struct class_141dfa8e8 *)a1->f0x0_64;
            v4->vt->vf8__purecall(v4, *(uint64_u *)v2, 0, 0) /* likely */;
        } while (*(uint64_u *)v2 != v3);
    continue_b5:
        v5 = v1 + 1;
        v1 = v5;
        v2 = v2 + 24;
    } while (v1 < 6);
    v6 = (uint64_t)a1 + 128;
    if (a1->f0x88_64 == v6) {
        return;
    }
    do {
        v7 = (struct s_14136a490_32 *)a1->f0x88_64;
        if ((uint64_t)v7 == v6) continue;
        do {
            v8 = (struct s_14136a490_33 *)v7->f0x50_64;
            if (v8 == NULL || v8->f0xa_8 == 0) goto continue_b14;
            v9 = (struct s_1413a7d30_0 *)v8->f0x0_64;
            if (v9 != NULL) {
                sub_1413a7d30(v9, 0) /* likely */;
            }
        continue_b14:
            v10 = (struct class_141dfa8e8 *)a1->f0x0_64;
            v10->vt->vf8__purecall(v10, v7, 0, 0) /* likely */;
            v7 = (struct s_14136a490_32 *)a1->f0x88_64;
        } while ((uint64_t)v7 != v6);
    } while (a1->f0x88_64 != v6);
    return;
}
