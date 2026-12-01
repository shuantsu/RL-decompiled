/* sub_140a3d800 @ 0x140a3d800
 * 281 bytes, 8 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a3d84c (indirect)
 *   0x140a3d868 sub_1409c0fc0
 *   0x140a3d88b sub_140598e20
 *   0x140a3d8aa sub_1409c0660
 *   0x140a3d8dc sub_1409c0720
 * tail calls:
 *   sub_140a3d920
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a3d800(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a3d800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* struct s_140598e20_0 * */
    uint64_t f0x40_64; /* struct s_140574680_0 * */
    uint64_t f0x48_64; /* struct s_140a3d800_32 * */
    uint64_t f0x50_64; /* struct s_1409c0720_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3d800_0) == 88, "");

struct s_140598e20_2; /* likely: accessed elsewhere (types.h) */

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a3d920_1; /* likely: accessed elsewhere (types.h) */

struct s_140a3d800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3d800_32) == 288, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_1409c0720_1; /* likely: accessed elsewhere (types.h) */

// 0x140a3d800 sub_140a3d800 (281 bytes)
// likely: that there is no result (heuristic)
void sub_140a3d800(struct s_140a3d800_0 *a1, struct s_140a3d920_1 *a2, struct s_1404a1fc0_2 *a3, struct s_140598e20_2 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct s_140a3d800_32 *v3;
    void *v4;
    struct s_140598e20_0 *v5;
    struct s_140574680_0 *v6;
    struct s_1409c0720_1 *v7;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_140a3d800_32 *)a1->f0x48_64;
    v4 = (void *)v3->f0x118_64;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, v3, a4, v2, a2) /* likely */;
    }
    sub_1409c0fc0((void *)v3 + 320, v3, a3, a4, v2, a2);
    v5 = (struct s_140598e20_0 *)a1->f0x38_64;
    if (v5 != NULL) {
        if (a1->f0x40_64 != 0) {
            sub_140598e20(v5, a3, a4, v2, a2);
            v6 = (struct s_140574680_0 *)a1->f0x40_64;
            sub_1409c0660((void *)v6 + 280, v6, a3, a4, v2, a2);
        }
    }
    if (a1->f0x30_32 != 0) {
        v7 = (struct s_1409c0720_1 *)a1->f0x50_64;
        sub_1409c0720((void *)v7 + 280, v7, a3, a4, v2, a2, v1);
    }
    sub_140a3d920(a1, a2, a3, a4, v2, v1); return;
}
