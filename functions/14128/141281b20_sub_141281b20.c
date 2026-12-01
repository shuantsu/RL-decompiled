/* sub_141281b20 @ 0x141281b20
 * 203 bytes, 8 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141281b3b __chkstk
 *   0x141281b5d (indirect)
 *   0x141281b7b (indirect)
 *   0x141281bbe (indirect)
 *   0x141281bcd (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141281b20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141281b20_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* struct s_141281b20_32 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141281b20_3) == 40, "");

struct s_141281b20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141281b20_1) == 16, "");

struct s_141281b20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141281b20_32) == 40, "");

// 0x141281b20 sub_141281b20 (203 bytes)
// likely: that there is no result (heuristic)
void sub_141281b20(uint64_t a1, struct s_141281b20_1 *a2, uint32_t a3, struct s_141281b20_3 *a4)
{
    uint64_t v1, v2;
    uint64_t local_18;
    uint64_t local_10;

    __chkstk();
    v1 = ((fn_t)*(uint64_u *)(a4->f0x18_64 + 24))(a2, a1, a4->f0x20_64) /* likely */;
    if (v1 == 0) {
        return;
    }
    if (a4->f0x14_32 != 0 || a3 == 0) {
        local_10 = a4->f0x20_64;
        local_18 = a2->f0x8_64;
        v2 = 0;
    } else {
        v2 = ((fn_t)*(uint64_u *)a4->f0x18_64)(a4->f0x20_64) /* likely */;
        a4->f0x8_64 = v2;
        if (v2 == 0) {
            return;
        }
        local_10 = a4->f0x20_64;
        local_18 = a2->f0x8_64;
    }
    ((fn_t)*(uint64_u *)(a4->f0x18_64 + 16))(v2, v1, a1, a2->f0x0_64) /* likely */;
    ((fn_t)*(uint64_u *)(a4->f0x18_64 + 32))(v1, a4->f0x20_64) /* likely */;
    return;
}
