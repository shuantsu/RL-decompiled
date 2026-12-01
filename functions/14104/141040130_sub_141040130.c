/* sub_141040130 @ 0x141040130
 * 214 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410401a1 (indirect)
 *   0x1410401c7 (indirect)
 *   0x1410401e0 void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141040130(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141040130_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[4];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141040130_1) == 32, "");

struct s_141040130_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_141040130_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141040130_0) == 32, "");

struct s_141040130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141040130_32) == 137, "");

// 0x141040130 sub_141040130 (214 bytes)
// likely: that there is no result (heuristic)
void sub_141040130(struct s_141040130_0 *a1, struct s_141040130_1 *a2)
{
    uint16_t v1, v2;
    uint32_t v3;
    struct s_141040130_32 *v4;
    uint64_t v5, v7;
    void *v6, *v8;

    v1 = a2->f0x12_16;
    v2 = a2->f0x10_16;
    v3 = a2->f0x8_32;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x10_16 = v2;
    a1->f0x12_16 = v1;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = a2->f0xc_32;
    a2->f0x8_8 = 0;
    a2->f0x8_32 = a2->f0x8_32 & 0xff;
    a2->f0x10_32 = 0;
    a2->f0x0_64 = 0;
    v4 = (struct s_141040130_32 *)a1->f0x18_64;
    if (v4 != NULL) {
        v5 = v4->f0x68_64;
        if (v5 != 0) {
            v6 = (void *)v4->f0x60_64;
            v4->f0x70_32 = 0;
            VCALL(v6, 2)(v6, v5, v2, v1) /* likely */;
            v4->f0x68_64 = 0;
            v4->f0x74_32 = 0;
        }
        v7 = v4->f0x80_64;
        if (v7 != 0) {
            if (v4->f0x88_8 != 0) {
                v8 = (void *)v4->f0x78_64;
                VCALL(v8, 2)(v8, v7) /* likely */;
                v4->f0x88_8 = 0;
            }
        }
        v4->f0x80_64 = 0;
        AK__MemoryMgr__Free(5) /* likely */;
    }
    a1->f0x18_64 = a2->f0x18_64;
    a2->f0x18_64 = 0;
    return;
}
