/* sub_140816550 @ 0x140816550
 * 172 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140816587 sub_14094ce20
 *   0x1408165ae sub_14094ce20
 *   0x1408165d8 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140816550(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140809d30_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140816550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* pointer */
    uint8_t _pad_0x2a8[120];
    uint64_t f0x320_64; /* struct s_140816550_1 * */
    uint8_t _pad_0x328[8];
    uint64_t f0x330_64;
    uint8_t _pad_0x338[4];
    uint32_t f0x33c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816550_0) == 832, "");

struct s_140816550_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[888];
    uint64_t f0x378_64; /* struct s_140816550_0 * */
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816550_1) == 900, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x140816550 sub_140816550 (172 bytes)
// likely: that there is no result (heuristic)
void sub_140816550(struct s_140816550_0 *a1, struct s_140816550_1 *a2)
{
    struct s_140816550_1 *v1;
    uint128_t v2, v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_140816550_1 *)a1->f0x320_64;
    if (v1 != NULL) {
        if (v1->f0x378_64 == (uint64_t)a1) {
            v1->f0x378_64 = 0;
            v2 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
            *(uint32_u *)(a1->f0x320_64 + 896) = v2;
        }
    }
    a1->f0x320_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v3 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
        v4 = (void *)a1->f0x2a0_64;
        v5 = a1->f0x320_64;
        a1->f0x33c_32 = v3;
        a1->f0x330_64 = v5;
        if (v4 != NULL) {
            if (VCALL(v4, 179)(v4) /* likely */ != 0) {
                return;
            }
        }
        *(ptr_u *)(a1->f0x320_64 + 888) = a1;
    }
    return;
}
