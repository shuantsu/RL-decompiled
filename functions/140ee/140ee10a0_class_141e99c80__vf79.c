/* class_141e99c80::vf79 @ 0x140ee10a0
 * name: class_141e99c80::vf79 (vtable); C name class_141e99c80__vf79
 * 396 bytes, 7 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee110e sub_140dde190
 *   0x140ee1126 sub_1406b8ac0
 *   0x140ee1132 sub_1406bc770
 *   0x140ee1153 sub_1403c3700
 *   0x140ee1160 sub_1403ada40
 *   0x140ee118c sub_1403b9410
 *   0x140ee11ae (indirect)
 *   0x140ee11cc (indirect)
 *   0x140ee11eb sub_140bc5180
 *   0x140ee11f7 sub_140bc5ec0
 *   0x140ee1205 sub_1403378d0
 *   0x140ee120d sub_140bc5d80
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e7ce90 u"engine-ini:Engine.Engine.GameEngine"
 *   0x141e7ced8 u"suppress all"
 *   0x141e7cef8 u"unsuppress CommandletStatus"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 write 4
 *   0x1423b8e18 g_1423b8e18 write 4
 *   0x1423b8e2c g_1423b8e2c write 4
 *   0x1423b8e30 g_1423b8e30 write 4
 *   0x1423b8e3c g_1423b8e3c write 4
 *   0x1423b8e64 g_1423b8e64 write 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1728 g_1423c1728 write 4
 *   0x1423c174c g_1423c174c write 4
 *   0x1423c1778 g_1423c1778 write 4
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x1424fb810 g_1424fb810 read|write 8
 *   0x1424fb828 g_1424fb828 read|write 8
 *   0x14250aab8 g_14250aab8 read|write 8
 * class: class_141e99c80 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141e99c80 vtable_141e99c80 [code]
 * interface:
 *   signature: void class_141e99c80__vf79()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbp, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee10a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee10a0_32) == 116, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140ee10a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee10a0_33) == 104, "");

struct s_140ee10a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee10a0_34) == 104, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ee10a0 class_141e99c80__vf79 (396 bytes)
// likely: that there is no result (heuristic)
void class_141e99c80__vf79(void)
{
    struct s_1403ab3f0_0 *v1;
    struct s_1403b9410_0 *v2;
    struct s_1403b9410_1 *v3;
    struct s_140ee10a0_33 *v4;
    uint64_t v5;
    void *v6, *v8;
    struct s_1403378d0_0 *v7;

    if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 112) & 0x100) == 0) {
        return;
    }
    *(uint32_u *)&g_1423b8e18 = 0;
    *(uint32_u *)&g_1423b8e00 = 0;
    *(uint32_u *)&g_1423b8e30 = 0;
    *(uint32_u *)&g_1423b8e64 = 0;
    *(uint32_u *)&g_1423c1728 = 1;
    *(uint32_u *)&g_1423b8e2c = 1;
    *(uint32_u *)&g_1423c1778 = 1;
    *(uint32_u *)&g_1423c174c = 1;
    *(uint32_u *)&g_1423b8e3c = 1;
    sub_140dde190();
    v1 = *(ptr_u *)&g_1424fb828;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424fb828 = sub_1406b8ac0(u"Engine");
        sub_1406bc770();
        v1 = *(ptr_u *)&g_1424fb828;
    }
    v2 = (struct s_1403b9410_0 *)sub_1403c3700(v1, 0, u"engine-ini:Engine.Engine.GameEngine", 0, 0, 0);
    v3 = (struct s_1403b9410_1 *)sub_1403ada40();
    v4 = (struct s_140ee10a0_33 *)sub_1403b9410(v2, v3, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v5 = *(uint64_u *)&g_1422b1420;
    *(ptr_u *)&g_1424fb810 = v4;
    VCALL(&v4->f0x60_64, 0)((void *)v4 + 96, u"suppress all", v5) /* likely */;
    v6 = (void *)(*(uint64_u *)&g_1424fb810 + 96);
    VCALL(v6, 0)(v6, u"unsuppress CommandletStatus", *(uint64_u *)&g_1422b1420) /* likely */;
    v7 = *(ptr_u *)&g_14250aab8;
    if (v7 == NULL) {
        *(uint64_u *)&g_14250aab8 = sub_140bc5180(u"Engine");
        sub_140bc5ec0();
        v7 = *(ptr_u *)&g_14250aab8;
    }
    sub_1403378d0(v7, 0);
    sub_140bc5d80();
    v8 = *(ptr_u *)&g_1424fb810;
    VCALL(v8, 79)(v8) /* likely */; return;
}
