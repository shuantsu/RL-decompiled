/* sub_1410abb20 @ 0x1410abb20
 * 100 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410abb3a void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410abb20(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410abb20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410abb20_1) == 28, "");

struct s_1410abb20_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint16_t f0x24_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410abb20_32) == 38, "");

// 0x1410abb20 sub_1410abb20 (100 bytes)
// likely: that there is no result (heuristic)
void sub_1410abb20(uint64_t a1, struct s_1410abb20_1 *a2, void *a3)
{
    struct s_1410abb20_32 *v1;
    uint64_t v2;

    v1 = (struct s_1410abb20_32 *)AK__MemoryMgr__Malloc(7, 40) /* likely */;
    *(ptr_u *)a3 = v1;
    if (v1 != NULL) {
        v2 = a2->f0x8_64;
        v1->f0x0_64 = 0;
        v1->f0x8_64 = v2;
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x24_16 = 0;
        v1->f0x20_32 = 0xffffffff;
        *(uint32_u *)(*(uint64_u *)a3 + 24) = a2->f0x18_32;
        *(uint64_u *)*(uint64_u *)a3 = a2->f0x0_64;
    }
    return;
}
