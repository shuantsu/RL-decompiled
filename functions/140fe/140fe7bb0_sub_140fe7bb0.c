/* sub_140fe7bb0 @ 0x140fe7bb0
 * 170 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe7bda void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fe7bb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe7bb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fe7bb0_32 * */
    uint64_t f0x8_64; /* struct s_140fe7bb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe7bb0_0) == 16, "");

struct s_140fe7bb0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[2];
            uint8_t f0x16_8;
            uint8_t _pad_0x17[1];
            uint64_t f0x18_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe7bb0_32) == 32, "");

// 0x140fe7bb0 sub_140fe7bb0 (170 bytes)
// likely: the result (heuristic)
int32_t sub_140fe7bb0(struct s_140fe7bb0_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    struct s_140fe7bb0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_140fe7bb0_32 *)AK__MemoryMgr__Malloc(16, 32) /* likely */;
    if (v1 == NULL) {
        v2 = 52;
    } else {
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            v1->f0x0_64 = v3;
            a1->f0x8_64 = (uint64_t)v1;
        } else {
            a1->f0x8_64 = (uint64_t)v1;
            a1->f0x0_64 = (uint64_t)v1;
            v1->f0x0_64 = 0;
        }
        if (a4 == NULL) {
            v1->f0x8_64 = a2;
            v1->f0x10_32 = a3;
            v1->f0x16_8 = 3;
            v2 = 1;
        } else {
            v1->f0x18_64 = (uint64_t)a4;
            v1->f0x8_64 = a2;
            v1->f0x10_32 = a3;
            v1->f0x16_8 = 2;
            v2 = 1;
        }
    }
    return v2;
}
