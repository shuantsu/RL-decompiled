/* sub_1406dd8e0 @ 0x1406dd8e0
 * 530 bytes, 20 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406dd94d sub_140338f40
 *   0x1406dd959 sub_14033a0d0
 *   0x1406dd982 sub_1403c39d0
 *   0x1406dd99d sub_1403ada40
 *   0x1406dd9c9 sub_1403b9410
 *   0x1406dda05 (indirect)
 *   0x1406dda17 sub_1403a75f0
 *   0x1406dda3c sub_1402d7bd0
 *   0x1406dda64 sub_140324c10
 *   0x1406dda9b sub_1402d7bd0
 *   0x1406ddac3 sub_140324c10
 * tail calls:
 *   sub_1403963c0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141c787c0 u"Attempted to create a secondary viewport without a client ob..."
 *   0x141c78870 u"SecondScreen"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de378 g_1423de378 read|write 8
 * interface:
 *   signature: void sub_1406dd8e0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406dd8e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
    uint8_t _pad_0x760[880];
    uint64_t f0xad0_64; /* pointer */
    uint32_t f0xad8_32;
    uint8_t _pad_0xadc[4];
    uint64_t f0xae0_64; /* pointer */
    uint32_t f0xae8_32;
    uint32_t f0xaec_32;
    uint64_t f0xaf0_64; /* pointer */
    uint32_t f0xaf8_32;
    uint32_t f0xafc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dd8e0_0) == 2816, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403a75f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406dd8e0 sub_1406dd8e0 (530 bytes)
// likely: that there is no result (heuristic)
void sub_1406dd8e0(struct s_1406dd8e0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6;
    uint64_t v2, v7, v11, v12, v16, v17;
    struct s_1403b9410_0 *v3;
    struct s_1403b9410_1 *v4;
    struct s_1403a75f0_0 *v5;
    int32_t v8, v9, v10, v13, v14, v15;

    if (a1->f0x758_64 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Attempted to create a secondary viewport without a client object. This will not work") /* likely */; return;
    }
    if (a1->f0xad8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a1->f0xad0_64;
    }
    v2 = *(uint64_u *)&g_1423de378;
    if (v2 == 0) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v2 = *(uint64_u *)&g_1423de378;
    }
    v3 = (struct s_1403b9410_0 *)sub_1403c39d0(v2, 0, v1, 0, 0, 0, 1) /* likely */;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1403b9410_1 *)sub_1403ada40();
    v5 = (struct s_1403a75f0_0 *)sub_1403b9410(v3, v4, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v6 = (void *)a1->f0x758_64;
    v7 = VCALL(v6, 81)(v6, v5 == NULL ? 0 : (uint64_t)v5 + 96, u"SecondScreen", a2, a3, 0, 0) /* likely */;
    if (v7 == 0) {
        return;
    }
    sub_1403a75f0(v5);
    v8 = a1->f0xae8_32;
    v9 = a1->f0xaec_32;
    v10 = v8 + 1;
    a1->f0xae8_32 = v10;
    if (v10 > v9) {
        v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 8);
        a1->f0xaec_32 = v11;
        v12 = a1->f0xae0_64;
        if (v12 != 0 || (int32_t)v11 >= 1) {
            a1->f0xae0_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0xae0_64 + ((int64_t)v8 << 3)) = v5;
    v13 = a1->f0xaf8_32;
    v14 = a1->f0xafc_32;
    v15 = v13 + 1;
    a1->f0xaf8_32 = v15;
    if (v15 > v14) {
        v16 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v14, 8);
        a1->f0xafc_32 = v16;
        v17 = a1->f0xaf0_64;
        if (v17 != 0 || (int32_t)v16 >= 1) {
            a1->f0xaf0_64 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a1->f0xaf0_64 + ((int64_t)v13 << 3)) = v7;
    return;
}
