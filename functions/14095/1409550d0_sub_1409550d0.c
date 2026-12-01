/* sub_1409550d0 @ 0x1409550d0
 * 308 bytes, 18 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140955108 sub_1406b8c00
 *   0x140955114 sub_1406bc870
 *   0x140955159 sub_1406eeb20
 *   0x14095516e sub_1406e3fb0
 *   0x140955194 sub_1403ab3f0
 *   0x1409551be sub_140396550
 *   0x1409551d5 sub_140324820
 *   0x1409551ee sub_140324820
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cec790 u"Preparing map change via %s was not successful: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 * interface:
 *   signature: void sub_1409550d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406eeb20_1; /* likely: accessed elsewhere (types.h) */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409550d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409550d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409550d0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409550d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409550d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409550d0_33) == 136, "");

struct s_1409550d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409550d0_34) == 12, "");

struct s_1409550d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409550d0_35) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1409550d0 sub_1409550d0 (308 bytes)
// likely: that there is no result (heuristic)
void sub_1409550d0(struct s_1403ab3f0_0 *a1, struct s_1406eeb20_1 *a2)
{
    struct s_1409550d0_32 *v1;
    void *v2;
    struct s_1409550d0_33 *v3;
    struct s_1409550d0_34 *v4;
    uint64_t v5, v7, v8, v9;
    struct s_1409550d0_35 *v6;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424fb838;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
        sub_1406bc870();
        v2 = *(ptr_u *)&g_1424fb838;
        if (v2 == NULL) goto L_b7;
    }
    v3 = (struct s_1409550d0_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_1409550d0_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_b7:
    if ((uint32_t)sub_1406eeb20(v1, a2) != 0) {
        return;
    }
    v4 = (struct s_1409550d0_34 *)sub_1406e3fb0(v1, &local_18);
    if (v4->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = v4->f0x0_64;
    }
    v6 = (struct s_1409550d0_35 *)sub_1403ab3f0(a1, &local_28, 0);
    if (v6->f0x8_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = v6->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Preparing map change via %s was not successful: %s", v7, v5) /* likely */;
    local_20 = 0;
    v8 = local_28;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_28 = 0;
    }
    local_10 = 0;
    v9 = local_18;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
