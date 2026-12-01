/* sub_141000a70 @ 0x141000a70
 * 194 bytes, 15 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141000acf void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141000a70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141000a70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[168];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141000a70_1) == 205, "");

struct s_141000a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141000a70_32 * */
    uint64_t f0x28_64; /* struct s_141000a70_32 * */
    uint64_t f0x30_64; /* struct s_141000a70_32 * */
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141000a70_0) == 72, "");

struct s_141000a70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141000a70_32 * */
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
_Static_assert(sizeof(struct s_141000a70_32) == 16, "");

// 0x141000a70 sub_141000a70 (194 bytes)
// likely: the result (heuristic)
int32_t sub_141000a70(struct s_141000a70_0 *a1, struct s_141000a70_1 *a2)
{
    struct s_141000a70_32 *v1, *v4, *v5, *v6, *v8;
    uint32_t v2;
    uint8_t v3;
    uint64_t v7;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_141000a70_32 *)a1->f0x20_64;
    v2 = a2->f0x20_32;
    v3 = (a2->f0xcc_8 >> 6) & 1;
    *(uint32_u *)shadow_0 = v2;
    *(uint8_t *)&shadow_0[4] = v3;
    for (;;) {
        if (v1 != NULL) {
            if (v2 != v1->f0x8_32 || v3 != v1->f0xc_8) goto continue_141000ab0;
            if ((uint64_t)v1 != 0xfffffffffffffff8) break;
        }
        v4 = (struct s_141000a70_32 *)a1->f0x30_64;
        if (v4 == NULL) {
            v4 = (struct s_141000a70_32 *)AK__MemoryMgr__Malloc(0, 16) /* likely */;
            if (v4 == NULL) {
                return 2;
            }
            v4->f0x0_64 = a1->f0x30_64;
            a1->f0x30_64 = (uint64_t)v4;
        }
        v5 = (struct s_141000a70_32 *)a1->f0x28_64;
        if (v5 != NULL) {
            v5->f0x0_64 = (uint64_t)v4;
        } else {
            a1->f0x20_64 = (uint64_t)v4;
        }
        v6 = (struct s_141000a70_32 *)a1->f0x30_64;
        a1->f0x28_64 = (uint64_t)v6;
        a1->f0x30_64 = v6->f0x0_64;
        v7 = *(uint64_u *)shadow_0;
        v6->f0x0_64 = 0;
        v8 = (struct s_141000a70_32 *)a1->f0x28_64;
        a1->f0x44_32 = a1->f0x44_32 + 1;
        v8->f0x8_64 = v7;
        break;
    continue_141000ab0:
        v1 = (struct s_141000a70_32 *)v1->f0x0_64;
    }
    return 1;
}
