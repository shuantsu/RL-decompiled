/* sub_1413cc110 @ 0x1413cc110
 * 114 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cc129 sub_1413caf30
 *   0x1413cc145 sub_1413caf30
 *   0x1413cc164 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413cc110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413cc110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413cc110_34 * */
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* struct s_1413cc110_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc110_0) == 120, "");

struct s_1413cc110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cc110_33 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1413cc110_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc110_32) == 40, "");

struct s_1413cc110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc110_33) == 28, "");

struct s_1413cc110_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cc110_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc110_34) == 24, "");

struct s_1413cc110_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc110_35) == 32, "");

// 0x1413cc110 sub_1413cc110 (114 bytes)
// likely: the result (heuristic)
void *sub_1413cc110(struct s_1413cc110_0 *a1, void *a2)
{
    struct s_1413cc110_32 *v1, *v3, *v4, *v5;
    struct s_1413cc110_33 *v2;
    void *v6;

    v1 = (struct s_1413cc110_32 *)a1->f0x70_64;
    if (v1 != NULL) {
        v2 = (struct s_1413cc110_33 *)v1->f0x20_64;
    } else {
        v3 = (struct s_1413cc110_32 *)sub_1413caf30(a1);
        if (v3 == NULL) {
            v4 = (struct s_1413cc110_32 *)a1->f0x70_64;
            if (v4 != NULL) {
                v2 = (struct s_1413cc110_33 *)v4->f0x10_64;
            } else {
                v5 = (struct s_1413cc110_32 *)sub_1413caf30(a1);
                if (v5 == NULL) {
                    v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + 24);
                    v2 = (struct s_1413cc110_33 *)(VCALL(v6, 55)(v6) /* likely */ + 64);
                } else {
                    v2 = (struct s_1413cc110_33 *)v5->f0x10_64;
                }
            }
        } else {
            v2 = (struct s_1413cc110_33 *)v3->f0x20_64;
        }
    }
    v2->f0x18_32 = v2->f0x18_32 + 1;
    *(ptr_u *)a2 = v2;
    return a2;
}
