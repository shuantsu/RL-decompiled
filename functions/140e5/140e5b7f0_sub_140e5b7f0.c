/* sub_140e5b7f0 @ 0x140e5b7f0
 * 222 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5b803 (indirect)
 *   0x140e5b824 sub_14038f5c0
 *   0x140e5b87e (indirect)
 *   0x140e5b8ae sub_1403a9c70
 *   0x140e5b8c1 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e5e860 u"PingBeaconThread"
 * globals:
 *   0x141e7b1e0 g_141e7b1e0 stored
 *   0x1424f2858 g_1424f2858 read 8
 *   0x142512ba8 g_142512ba8 read 8
 * interface:
 *   signature: void sub_140e5b7f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140de96e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e5b7f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* struct class_2767 * */
    uint64_t f0x78_64;
    uint64_t f0x80_64; /* struct class_2925 * */
    uint8_t _pad_0x88[4];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5b7f0_0) == 141, "");

struct class_141e5e920; /* likely: a class, its layout is in types.h */

struct class_141e7b1e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

// 0x140e5b7f0 sub_140e5b7f0 (222 bytes)
// likely: that there is no result (heuristic)
void sub_140e5b7f0(struct s_140e5b7f0_0 *a1, struct class_141e5e920 *a2)
{
    uint8_t v1;
    struct class_141e7b1e0 *v2;
    uint64_t v3, v6, v7;
    void *v4, *v5;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    VCALL(a1, 79)(a1) /* likely */;
    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x8c_8 & 1;
    a1->f0x70_64 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = (struct class_141e7b1e0 *)sub_14038f5c0(24) /* likely */;
        *(ptr_u *)shadow_0 = v2;
        if (v2 != NULL) {
            v3 = a1->f0x70_64;
            v2->vt = (void *)&g_141e7b1e0;
            v2->f0x8_64 = v3;
            v2->f0x10_32 = 0;
        }
        a1->f0x80_64 = (uint64_t)v2;
        v4 = *(ptr_u *)&g_1424f2858;
        a1->f0x78_64 = VCALL(v4, 0)(v4, v2, u"PingBeaconThread", 0, 0, 0, 0) /* likely */;
        return;
    }
    v5 = (void *)a1->f0x0_64;
    v6 = *(uint64_u *)&g_142512ba8;
    *(uint32_u *)shadow_0 = 1;
    v7 = *(uint64_u *)(v5 + 536);
    ((fn_t)v7)(a1, sub_1403a9c70(a1, v6, 0), shadow_0, 0) /* likely */;
    return;
}
