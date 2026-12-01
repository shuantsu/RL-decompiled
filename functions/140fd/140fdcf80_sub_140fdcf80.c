/* sub_140fdcf80 @ 0x140fdcf80
 * 177 bytes, 15 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdcfdf void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fdcf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdcf80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[168];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdcf80_1) == 205, "");

struct s_140fdcf80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdcf80_32 * */
    uint64_t f0x8_64; /* struct s_140fdcf80_32 * */
    uint64_t f0x10_64; /* struct s_140fdcf80_32 * */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdcf80_0) == 40, "");

struct s_140fdcf80_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140fdcf80_32 * */
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdcf80_32) == 16, "");

// 0x140fdcf80 sub_140fdcf80 (177 bytes)
// likely: that there is no result (heuristic)
void sub_140fdcf80(struct s_140fdcf80_0 *a1, struct s_140fdcf80_1 *a2)
{
    struct s_140fdcf80_32 *v1, *v4, *v5, *v6, *v8;
    uint32_t v2;
    uint8_t v3;
    uint64_t v7;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140fdcf80_32 *)a1->f0x0_64;
    v2 = a2->f0x20_32;
    v3 = (a2->f0xcc_8 >> 6) & 1;
    *(uint32_u *)shadow_0 = v2;
    *(uint8_t *)&shadow_0[4] = v3;
    while (v1 != NULL) {
        if (v2 == v1->f0x8_32 && v3 == v1->f0xc_8) {
            if ((uint64_t)v1 == 0xfffffffffffffff8) break;
            return;
        }
        v1 = (struct s_140fdcf80_32 *)v1->f0x0_64;
    }
    v4 = (struct s_140fdcf80_32 *)a1->f0x10_64;
    if (v4 == NULL) {
        v4 = (struct s_140fdcf80_32 *)AK__MemoryMgr__Malloc(0, 16) /* likely */;
        if (v4 == NULL) {
            return;
        }
        v4->f0x0_64 = a1->f0x10_64;
        a1->f0x10_64 = (uint64_t)v4;
    }
    v5 = (struct s_140fdcf80_32 *)a1->f0x8_64;
    if (v5 != NULL) {
        v5->f0x0_64 = (uint64_t)v4;
    } else {
        a1->f0x0_64 = (uint64_t)v4;
    }
    v6 = (struct s_140fdcf80_32 *)a1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v6;
    a1->f0x10_64 = v6->f0x0_64;
    v7 = *(uint64_u *)shadow_0;
    v6->f0x0_64 = 0;
    v8 = (struct s_140fdcf80_32 *)a1->f0x8_64;
    a1->f0x24_32 = a1->f0x24_32 + 1;
    v8->f0x8_64 = v7;
    return;
}
