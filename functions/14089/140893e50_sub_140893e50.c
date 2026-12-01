/* sub_140893e50 @ 0x140893e50
 * 145 bytes, 11 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140893e7f sub_1405d54c0
 *   0x140893e90 sub_1406c0e40
 *   0x140893ed1 sub_1405cb2f0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140893e50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140434480_1 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_140893e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140893e50_32 * */
    uint8_t _pad_0x98[20];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893e50_0) == 176, "");

struct s_140893e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140893e50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893e50_32) == 88, "");

struct s_140893e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140893e50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893e50_33) == 136, "");

// 0x140893e50 sub_140893e50 (145 bytes)
// likely: that there is no result (heuristic)
void sub_140893e50(struct s_140893e50_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_140893e50_32 *v2;
    uint64_t v3;
    struct s_140893e50_33 *v4;

    v1 = a1->f0xac_32;
    if ((v1 & 1) == a2) {
        return;
    }
    a1->f0xac_32 = ((v1 ^ a2) & 1) ^ v1;
    sub_1405d54c0(a1);
    v2 = (struct s_140893e50_32 *)a1->f0x90_64;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_1406c0e40();
    if (v3 == 0) {
        sub_1405cb2f0(a1->f0x90_64, ~a1->f0xac_32 & 1);
    } else {
        v4 = (struct s_140893e50_33 *)v2->f0x50_64;
        if (v4 == NULL) {
            return;
        }
        while ((uint64_t)v4 != v3) {
            v4 = (struct s_140893e50_33 *)v4->f0x80_64;
            if (v4 == NULL) {
                return;
            }
        }
        sub_1405cb2f0(a1->f0x90_64, ~a1->f0xac_32 & 1);
    }
    return;
}
