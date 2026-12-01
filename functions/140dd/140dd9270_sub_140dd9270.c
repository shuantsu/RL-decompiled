/* sub_140dd9270 @ 0x140dd9270
 * 203 bytes, 6 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd92d0 sub_1403ab3f0
 *   0x140dd92f6 sub_1403963c0
 *   0x140dd930b sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e465a0 u"Failed to create audio buffer for '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140dd9270(i64 a0@rcx, i16 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd9270_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[164];
            uint16_t f0xa4_16;
            uint8_t _pad_0xa6[2];
            uint32_t f0xa8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[164];
            uint32_t f0xa4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd9270_2) == 172, "");

struct s_140dd9270_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint32_t f0x1e_32;
            uint8_t _pad_0x22[6];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[60];
            uint16_t f0x70_16;
            uint8_t _pad_0x72[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint32_t f0x70_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd9270_0) == 116, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dd9270 sub_140dd9270 (203 bytes)
// likely: that there is no result (heuristic)
void sub_140dd9270(struct s_140dd9270_0 *a1, uint16_t a2, struct s_140dd9270_2 *a3, uint32_t a4)
{
    uint64_t v1;
    uint64_t local_18;
    uint8_t local_10[8];

    a1->f0x10_16 = a2;
    a1->f0x12_16 = a3->f0xa4_16;
    a1->f0x14_32 = a3->f0xa8_32;
    a1->f0x1e_32 = 16;
    a1->f0x70_32 = a3->f0xa4_32;
    if (a4 != 0 && (a1->f0x28_64 == 0 || a1->f0x30_32 == 0)) {
        a1->f0x70_32 = 0;
        sub_1403ab3f0(a3, &local_18, 0);
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to create audio buffer for '%s'", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_10 = 0;
        v1 = local_18;
        if (v1 != 0) {
            sub_140324820(v1) /* likely */;
        }
    }
    a1->f0x1c_16 = a1->f0x70_16 << 1;
    a1->f0x18_32 = (a3->f0xa8_32 * a1->f0x70_32) << 1;
    return;
}
