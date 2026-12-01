/* sub_140e37bb0 @ 0x140e37bb0
 * 128 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e37bcf sub_140312940
 *   0x140e37be8 sub_1403ad9a0
 *   0x140e37bf4 sub_1403ae6f0
 *   0x140e37c08 sub_1403c4830
 *   0x140e37c21 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: i64@rax sub_140e37bb0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e37bb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140e37bb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37bb0_1) == 40, "");

struct s_140e37bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37bb0_32) == 40, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140e37bb0 sub_140e37bb0 (128 bytes)
// likely: the result (heuristic)
uint64_t sub_140e37bb0(uint64_t a1, struct s_140e37bb0_1 *a2)
{
    struct s_140e37bb0_32 *v1;
    void *v2, *v3;
    uint64_t v4, v5;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_140e37bb0_32 *)a2->f0x20_64;
    if ((v1->f0x18_8 & 0x40) == 0) {
        v2 = (void *)v1 + 32;
    } else {
        v2 = (void *)v1->f0x20_64;
    }
    sub_140312940(&local_18, *(uint64_u *)v2);
    v3 = *(ptr_u *)&g_142471e78;
    if (v3 == NULL) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v3 = *(ptr_u *)&g_142471e78;
    }
    v4 = sub_1403c4830(v3, &local_18, 0);
    local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return v4;
}
