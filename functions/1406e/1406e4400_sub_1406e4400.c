/* sub_1406e4400 @ 0x1406e4400
 * 77 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e4412 sub_1406018a0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1406e4400(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406e4400_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406e4400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_1406e4400_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e4400_0) == 656, "");

struct s_1406e4400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406e4400_33 * */
    uint8_t _pad_0x58[640];
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e4400_32) == 732, "");

struct s_1406e4400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406e4400_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e4400_33) == 136, "");

// 0x1406e4400 sub_1406e4400 (77 bytes)
// likely: the result (heuristic)
int32_t sub_1406e4400(struct s_1406e4400_0 *a1)
{
    struct s_1406e4400_32 *v1;
    uint64_t v2;
    struct s_1406e4400_33 *v3;

    v1 = (struct s_1406e4400_32 *)a1->f0x288_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1406018a0();
    if (v2 != 0) {
        v3 = (struct s_1406e4400_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            return 0;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_1406e4400_33 *)v3->f0x80_64;
            if (v3 == NULL) {
                return 0;
            }
        }
    }
    return v1->f0x2d8_32;
}
