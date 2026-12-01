/* sub_141092d50 @ 0x141092d50
 * 189 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141092dbc void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141092d50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141092d50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* struct s_141092d50_32 * */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092d50_1) == 252, "");

struct s_141092d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141092d50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092d50_0) == 80, "");

struct s_141092d50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092d50_32) == 16, "");

struct s_141092d50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141092d50_32 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092d50_33) == 32, "");

// 0x141092d50 sub_141092d50 (189 bytes)
// likely: that there is no result (heuristic)
void sub_141092d50(struct s_141092d50_0 *a1, struct s_141092d50_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_141092d50_32 *v2, *v4, *v5;
    uint64_t v3, v7;
    struct s_141092d50_33 *v6;

    v1 = a5;
    v2 = (struct s_141092d50_32 *)a2->f0xf0_64;
    v3 = ((uint64_t)a2->f0xf8_32 << 5) + (uint64_t)v2;
    if ((uint64_t)v2 == v3) {
        v4 = v2;
    } else {
        v4 = v2;
        while (v4->f0x0_32 != a3 || v4->f0x4_32 != a4) {
            v4 = (void *)v4 + 32;
            if ((uint64_t)v4 == v3) break;
        }
    }
    v5 = (uint64_t)v4 == ((uint64_t)a2->f0xf8_32 << 5) + (uint64_t)v2 ? NULL : v4;
    if (v5 == NULL || v5->f0x8_64 == 0) {
        return;
    }
    v6 = (struct s_141092d50_33 *)AK__MemoryMgr__Malloc(0, 32) /* likely */;
    if (v6 != NULL) {
        v6->f0x10_32 = v1;
        v6->f0x0_64 = (uint64_t)v5;
        v6->f0x8_64 = 0;
        v7 = a1->f0x48_64;
        if (v7 == 0) {
            a1->f0x48_64 = (uint64_t)v6;
            v6->f0x18_64 = 0;
            return;
        }
        v6->f0x18_64 = v7;
        a1->f0x48_64 = (uint64_t)v6;
    }
    return;
}
