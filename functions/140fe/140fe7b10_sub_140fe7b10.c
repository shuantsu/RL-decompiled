/* sub_140fe7b10 @ 0x140fe7b10
 * 154 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe7b3a void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fe7b10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe7b10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fe7b10_32 * */
    uint64_t f0x8_64; /* struct s_140fe7b10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe7b10_0) == 16, "");

struct s_140fe7b10_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[2];
            uint8_t f0x16_8;
            uint8_t _pad_0x17[1];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe7b10_32) == 32, "");

// 0x140fe7b10 sub_140fe7b10 (154 bytes)
// likely: the result (heuristic)
int32_t sub_140fe7b10(struct s_140fe7b10_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_140fe7b10_32 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = a5;
    v2 = (struct s_140fe7b10_32 *)AK__MemoryMgr__Malloc(16, 32) /* likely */;
    if (v2 == NULL) {
        v3 = 52;
    } else {
        v2->f0x0_64 = 0;
        v2->f0x8_64 = 0;
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 0;
        v4 = a1->f0x8_64;
        if (v4 != 0) {
            v2->f0x0_64 = v4;
            a1->f0x8_64 = (uint64_t)v2;
        } else {
            a1->f0x8_64 = (uint64_t)v2;
            a1->f0x0_64 = (uint64_t)v2;
            v2->f0x0_64 = 0;
        }
        v2->f0x16_8 = v1;
        v2->f0x8_64 = a2;
        v2->f0x10_32 = a3;
        v2->f0x18_32 = a4;
        v3 = 1;
    }
    return v3;
}
