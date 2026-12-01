/* sub_1403462d0 @ 0x1403462d0
 * 194 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140346303 sub_1403ce9b0
 *   0x14034630f sub_1403d4ab0
 *   0x140346373 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423b0da8 g_1423b0da8 read|write 8
 *   0x1424f21b8 g_1424f21b8 read|write 8
 * interface:
 *   signature: void sub_1403462d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403462d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[112];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403462d0_2) == 204, "");

struct s_1403462d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403462d0_1) == 28, "");

struct s_1403462d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403462d0_0) == 9, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1403462d0 sub_1403462d0 (194 bytes)
// likely: that there is no result (heuristic)
void sub_1403462d0(struct s_1403462d0_0 *a1, struct s_1403462d0_1 *a2, struct s_1403462d0_2 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v5, v6;

    v1 = a6;
    v2 = a5;
    v3 = *(uint64_u *)&g_1424f21b8;
    if (v3 == 0) {
        *(uint64_u *)&g_1424f21b8 = sub_1403ce9b0(u"Core");
        sub_1403d4ab0();
        v3 = *(uint64_u *)&g_1424f21b8;
    }
    if (a3->f0x50_64 != v3) {
        v4 = *(uint64_u *)&g_1423b0da8;
        *(ptr_u *)&g_1423b0da8 = a3;
        VCALL(a3, 87)(a3, a2, a4, v2, v1) /* likely */;
        *(uint64_u *)&g_1423b0da8 = v4;
    } else if (a2->f0x18_32 != 0) {
        v5 = *(uint32_u *)a4;
        v6 = a3->f0xc8_32;
        if (a1->f0x8_8 == 0) {
            *(uint32_u *)a4 = ~v6 & v5;
        } else {
            *(uint32_u *)a4 = v6 | v5;
        }
    }
    return;
}
