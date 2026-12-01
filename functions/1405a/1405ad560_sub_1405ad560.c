/* sub_1405ad560 @ 0x1405ad560
 * 267 bytes, 23 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ad629 sub_1405cd550
 *   0x1405ad651 sub_1405cd550
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405ad560(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_1405cd550_3; /* likely: accessed elsewhere (types.h) */

struct s_1405ad560_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405ad560_33 * */
    uint8_t _pad_0x58[512];
    uint64_t f0x258_64; /* pointer */
    uint32_t f0x260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ad560_1) == 612, "");

struct s_1405ad560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405ad560_32 * */
    uint8_t _pad_0x58[432];
    uint64_t f0x208_64;
    uint8_t _pad_0x210[72];
    uint64_t f0x258_64; /* pointer */
    uint32_t f0x260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ad560_0) == 612, "");

struct s_1405ad560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405ad560_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ad560_32) == 136, "");

struct s_1405ad560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405ad560_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ad560_33) == 136, "");

// 0x1405ad560 sub_1405ad560 (267 bytes)
// likely: that there is no result (heuristic)
void sub_1405ad560(struct s_1405ad560_0 *a1, struct s_1405ad560_1 *a2, uint64_t a3, struct s_1405cd550_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    int32_t v3, v5, v8, v10, v13;
    void *v4, *v6, *v9, *v11;
    struct s_1405ad560_32 *v7;
    struct s_1405ad560_33 *v12;

    v1 = a6;
    v2 = a5;
    if (a1 != NULL) {
        v3 = a2->f0x260_32;
        if (v3 != 0) {
            if (v3 >= 1) {
                v4 = (void *)a2->f0x258_64;
                v5 = 0;
                do {
                    v6 = *(ptr_u *)v4;
                    if (v6 == NULL) goto continue_1405ad5bc;
                    v7 = (struct s_1405ad560_32 *)a1->f0x50_64;
                    if (v7 == NULL) goto continue_1405ad5bc;
                    do {
                        if (v7 == v6) {
                            return;
                        }
                        v7 = (struct s_1405ad560_32 *)v7->f0x80_64;
                    } while (v7 != NULL);
                continue_1405ad5bc:
                    v8 = v5 + 1;
                    v4 = v4 + 8;
                    v5 = v8;
                } while (v5 < (int32_t)a2->f0x260_32);
            }
        }
    }
    if (a2 != NULL) {
        if ((int32_t)a1->f0x260_32 >= 1) {
            v9 = (void *)a1->f0x258_64;
            v10 = 0;
            do {
                v11 = *(ptr_u *)v9;
                if (v11 == NULL) goto continue_1405ad604;
                v12 = (struct s_1405ad560_33 *)a2->f0x50_64;
                if (v12 == NULL) goto continue_1405ad604;
                do {
                    if (v12 == v11) {
                        return;
                    }
                    v12 = (struct s_1405ad560_33 *)v12->f0x80_64;
                } while (v12 != NULL);
            continue_1405ad604:
                v13 = v10 + 1;
                v9 = v9 + 8;
                v10 = v13;
            } while (v10 < (int32_t)a1->f0x260_32);
        }
    }
    if ((uint32_t)sub_1405cd550(a1, a2, a3, a4, v2) != 0) {
        if (v1 == 0) {
            v1 = a1->f0x208_64;
        }
        sub_1405cd550(a2, a1, v1, a4, v2);
    }
    return;
}
