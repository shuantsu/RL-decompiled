/* sub_140e48820 @ 0x140e48820
 * 232 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4886e sub_1403ad9a0
 *   0x140e4887a sub_1403ae6f0
 *   0x140e48897 sub_1403c3700
 *   0x140e488b3 sub_1403ada40
 *   0x140e488e1 sub_1403b9410
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e75d80 slot 79, class_141e76010 slot 79, class_141e762a0 slot 79, class_141e76530 slot 79
 * vtable slots:
 *   slot 79 of 0x141e75d80 vtable_141e75d80 [code]
 *   slot 79 of 0x141e76010 vtable_141e76010 [code]
 *   slot 79 of 0x141e762a0 vtable_141e762a0 [code]
 *   slot 79 of 0x141e76530 vtable_141e76530 [code]
 * interface:
 *   signature: i64@rax sub_140e48820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e48820_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e48820_1) == 12, "");

struct s_140e48820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1403b9410_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e48820_0) == 112, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x140e48820 sub_140e48820 (232 bytes)
// likely: the result (heuristic)
uint64_t sub_140e48820(struct s_140e48820_0 *a1, struct s_140e48820_1 *a2)
{
    uint32_t v1;
    bool v2;
    void *v3;
    struct s_1403ab3f0_0 *v4;
    struct s_1403b9410_0 *v5;
    struct s_1403b9410_1 *v6;

    v1 = a2->f0x8_32;
    v2 = v1 == 0;
    if ((v2 ? 0 : v1 - 1) == 0) {
        return 0;
    }
    if (v2) {
        v3 = (void *)&g_141a682c0;
    } else {
        v3 = (void *)a2->f0x0_64;
    }
    v4 = *(ptr_u *)&g_142471e78;
    if (v4 == NULL) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v4 = *(ptr_u *)&g_142471e78;
    }
    v5 = (struct s_1403b9410_0 *)sub_1403c3700(v4, 0, v3, 0, 0, 0);
    if (v5 != NULL) {
        v6 = (struct s_1403b9410_1 *)a1->f0x68_64;
        if ((uint64_t)v6 == 0xffffffffffffffff) {
            v6 = (struct s_1403b9410_1 *)sub_1403ada40();
        }
        return sub_1403b9410(v5, v6, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    }
    return 0;
}
