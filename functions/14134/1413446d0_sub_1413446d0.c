/* sub_1413446d0 @ 0x1413446d0
 * 184 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413446e0 __chkstk
 *   0x1413446fa sub_1411f30b0
 *   0x14134470c EVP_CIPHER_CTX_copy
 *   0x141344720 memcpy (import)
 *   0x141344730 memcpy (import)
 *   0x141344740 memcpy (import)
 *   0x141344750 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413446d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413446d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413446d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f48d0_1 * */
    uint8_t _pad_0x8[128];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413446d0_1) == 140, "");

struct s_1413446d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f48d0_0 * */
    uint8_t _pad_0x8[128];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413446d0_0) == 140, "");

struct s_1411f48d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f48d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413446d0 sub_1413446d0 (184 bytes)
// likely: the result (heuristic)
int32_t sub_1413446d0(struct s_1413446d0_0 *a1, struct s_1413446d0_1 *a2)
{
    int32_t v1;

    __chkstk();
    if (a2->f0x88_32 != -1) {
        v1 = (uint32_t)sub_1411f30b0(a2->f0x0_64);
        if (v1 >= 0) {
            if ((uint32_t)EVP_CIPHER_CTX_copy(a1->f0x0_64, a2->f0x0_64) != 0) {
                memcpy((void *)a1 + 8, (void *)a2 + 8, (int64_t)v1) /* likely */;
                memcpy((void *)a1 + 40, (void *)a2 + 40, (int64_t)v1) /* likely */;
                memcpy((void *)a1 + 72, (void *)a2 + 72, (int64_t)v1) /* likely */;
                memcpy((void *)a1 + 104, (void *)a2 + 104, (int64_t)v1) /* likely */;
                a1->f0x88_32 = a2->f0x88_32;
                return 1;
            }
        }
    }
    return 0;
}
