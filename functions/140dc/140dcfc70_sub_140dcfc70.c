/* sub_140dcfc70 @ 0x140dcfc70
 * 160 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dcfca4 sub_140dcfbb0
 *   0x140dcfcb1 sub_140dcfbb0
 *   0x140dcfcbe sub_140dcfbb0
 *   0x140dcfccb sub_140dcfbb0
 *   0x140dcfcd8 sub_140dcfbb0
 *   0x140dcfce5 sub_140dcfbb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142510694 g_142510694 read 4
 * interface:
 *   signature: void sub_140dcfc70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dc6e10_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140dcfc70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[4];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[1076];
    uint32_t f0x53c_32;
    uint32_t f0x540_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcfc70_0) == 1348, "");

// 0x140dcfc70 sub_140dcfc70 (160 bytes)
void sub_140dcfc70(struct s_140dcfc70_0 *a1)
{
    if (*(uint32_u *)&g_142510694 != 0) {
        a1->f0x53c_32 = 1;
        return;
    }
    a1->f0x53c_32 = 0;
    sub_140dcfbb0(a1, 162);
    sub_140dcfbb0(a1, 163);
    sub_140dcfbb0(a1, 160);
    sub_140dcfbb0(a1, 161);
    sub_140dcfbb0(a1, 164);
    sub_140dcfbb0(a1, 165);
    if (a1->f0x540_32 != 0) {
        a1->f0xf8_64 = 0;
        a1->f0x104_32 = 0;
    }
    a1->f0x540_32 = 0;
    return;
}
