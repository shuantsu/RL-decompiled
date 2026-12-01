/* sub_14143f5a0 @ 0x14143f5a0
 * 125 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143f5e9 sub_141404540
 *   0x14143f5f6 sub_141406350
 *   0x14143f602 sub_141404770
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14143f5a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14143f5a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f5a0_0) == 48, "");

struct s_14143f5a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f5a0_1) == 20, "");

// 0x14143f5a0 sub_14143f5a0 (125 bytes)
// likely: that there is no result (heuristic)
void sub_14143f5a0(struct s_14143f5a0_0 *a1, struct s_14143f5a0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v6, v7, v8;
    bool v4;
    uint64_t local_18;
    uint32_t local_10;

    v1 = a1->f0x10_64;
    v2 = a2->f0xc_32;
    v3 = a2->f0x4_32;
    local_10 = a1->f0x2c_32;
    local_18 = v1;
    v4 = v2 != v3;
    if (!v4) {
        if (a2->f0x10_32 == a2->f0x8_32) {
            return;
        }
    }
    v5 = v3 - v2;
    v6 = a2->f0x8_32;
    v7 = a2->f0x10_32;
    v8 = v6 - v7;
    if (v6 != v7) {
        if (v4) {
            sub_141404770(&local_18, v5, v8);
        } else {
            sub_141406350(&local_18, v8);
        }
    } else {
        sub_141404540(&local_18, v5);
    }
    a2->f0xc_32 = a2->f0xc_32 + v5;
    a2->f0x10_32 = a2->f0x10_32 + v8;
    return;
}
