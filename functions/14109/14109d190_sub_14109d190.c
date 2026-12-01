/* sub_14109d190 @ 0x14109d190
 * 164 bytes, 15 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109d1bd sub_14109d2a0
 *   0x14109d211 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14109d21e class_141f1f360::class_141f1f360
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14109d190(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14109d190_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[6];
            uint32_t f0x30_32;
            uint8_t f0x34_8;
            uint8_t _pad_0x35[3];
            uint16_t f0x38_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109d190_0) == 58, "");

struct s_14109d190_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109d190_16) == 16, "");

struct s_14109d190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109d190_32) == 32, "");

struct class_141f1f360; /* likely: a class, its layout is in types.h */

// 0x14109d190 sub_14109d190 (164 bytes)
// likely: the result (heuristic)
void *sub_14109d190(struct s_14109d190_0 *a1)
{
    uint16_t v1;
    uint32_t v2, v6;
    void *v3, *v4, *v5, *v7;
    struct class_141f1f360 *v8;

    v1 = a1->f0x28_16;
    v2 = a1->f0x30_32;
    if (v2 != 0 && v2 != 1) {
        if (v2 != 2 && v2 != 3) {
            return NULL;
        }
        v3 = (void *)sub_14109d2a0(v1, a1->f0x38_16);
        if (v3 == NULL || a1->f0x34_8 == 0) {
            return v3;
        }
        v4 = (void *)a1->f0x20_64;
        v5 = v4 + ((uint64_t)a1->f0x28_32 << 3);
        v6 = 0;
        while (v4 != v5) {
            v7 = v4 + 8;
            v6 = v6 + *(uint32_u *)(*(uint64_u *)v4 + 28);
            v4 = v7;
        }
        *(uint32_u *)(v3 + 8) = v6;
        *(uint32_u *)(v3 + 12) = v6;
        return v3;
    }
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v8 = (struct class_141f1f360 *)AK__MemoryMgr__Malloc(0, 16) /* likely */;
        if (v8 == NULL) {
            v3 = NULL;
        } else {
            v3 = (void *)class_141f1f360__ctor(v8);
        }
    }
    return v3;
}
