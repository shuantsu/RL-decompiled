/* sub_140edd480 @ 0x140edd480
 * 369 bytes, 8 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edd4a4 sub_14086f180
 *   0x140edd4c7 sub_140f4ba70
 *   0x140edd4d8 sub_1403ada40
 *   0x140edd50d sub_1403b9410
 *   0x140edd565 sub_1408669f0
 *   0x140edd579 sub_140edd600
 *   0x140edd588 sub_140edd600
 *   0x140edd597 sub_140edd600
 *   0x140edd5a6 sub_140edd600
 *   0x140edd5b5 sub_140edd6a0
 *   0x140edd5c4 sub_140edd6a0
 *   0x140edd5d3 sub_140edd6a0
 * tail calls:
 *   sub_140edd6a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_140edd480(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140edd480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_140edd480_32 * */
    uint8_t _pad_0x210[96];
    uint64_t f0x270_64; /* struct s_140edd480_32 * */
    uint8_t _pad_0x278[328];
    uint64_t f0x3c0_64; /* struct s_140edd480_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edd480_0) == 968, "");

struct s_140edd480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[48];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edd480_32) == 452, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x140edd480 sub_140edd480 (369 bytes)
// likely: that there is no result (heuristic)
void sub_140edd480(struct s_140edd480_0 *a1)
{
    struct s_140edd480_32 *v1, *v4, *v8;
    struct s_1403b9410_0 *v2;
    struct s_140edd480_0 *v3;
    uint64_t v5, v6, v7;

    v1 = (struct s_140edd480_32 *)a1->f0x270_64;
    if (v1 != NULL && (uint64_t)v1 != a1->f0x3c0_64) {
        sub_14086f180(a1, v1);
        a1->f0x270_64 = 0;
    }
    if (a1->f0x3c0_64 == 0) {
        v2 = (struct s_1403b9410_0 *)sub_140f4ba70();
        if ((uint64_t)a1 != 0xffffffffffffffff) {
            v3 = a1;
        } else {
            v3 = (struct s_140edd480_0 *)sub_1403ada40();
        }
        v4 = (struct s_140edd480_32 *)sub_1403b9410(v2, v3, 0, 0x400000000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        a1->f0x3c0_64 = (uint64_t)v4;
        v4->f0x1c0_32 = v4->f0x1c0_32 | 2;
        v5 = a1->f0x3c0_64 + 448;
        *(uint32_u *)v5 = *(uint32_u *)v5 | 8;
        v6 = a1->f0x3c0_64 + 448;
        *(uint32_u *)v6 = *(uint32_u *)v6 | 4;
        v7 = a1->f0x3c0_64 + 396;
        *(uint32_u *)v7 = *(uint32_u *)v7 | 0x80000;
        v8 = (struct s_140edd480_32 *)a1->f0x3c0_64;
        a1->f0x270_64 = (uint64_t)v8;
        a1->f0x208_64 = (uint64_t)v8;
        sub_1408669f0(a1, v8);
    }
    sub_140edd600(a1, (void *)a1 + 880);
    sub_140edd600(a1, (void *)a1 + 888);
    sub_140edd600(a1, (void *)a1 + 896);
    sub_140edd600(a1, (void *)a1 + 904);
    sub_140edd6a0(a1, (void *)a1 + 912);
    sub_140edd6a0(a1, (void *)a1 + 920);
    sub_140edd6a0(a1, (void *)a1 + 928);
    sub_140edd6a0(a1, (void *)a1 + 936); return;
}
