/* sub_140e29d00 @ 0x140e29d00
 * 213 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e29d1a sub_140e37070
 *   0x140e29d51 sub_14030ad50
 *   0x140e29d68 (indirect)
 *   0x140e29da2 sub_140303d60
 *   0x140e29db5 sub_140e29d00
 *   0x140e29dbe sub_14030ad50
 *   0x140e29dc7 sub_14030ad50
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e29d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e29d00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29d00_2) == 16, "");

struct s_140e29d00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29d00_1) == 16, "");

struct s_140e29d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140e29d00_33 * */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29d00_32) == 116, "");

struct s_140e29d00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29d00_33) == 16, "");

// 0x140e29d00 sub_140e29d00 (213 bytes)
// likely: that there is no result (heuristic)
void sub_140e29d00(uint64_t a1, struct s_140e29d00_1 *a2, struct s_140e29d00_2 *a3)
{
    struct s_140e29d00_32 *v1;
    struct s_140e29d00_33 *v2;
    void *v3, *v5;
    uint64_t v4;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t local_40[16];
    uint32_t local_30;
    uint64_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = (struct s_140e29d00_32 *)sub_140e37070();
    v2 = (struct s_140e29d00_33 *)v1->f0x68_64;
    v3 = (void *)v2 + (int64_t)(int32_t)v1->f0x70_32 * 40;
    v4 = a2->f0x0_64;
    while (v2 != v3) {
        if (v2->f0x0_64 == v4 && v2->f0x8_64 == a2->f0x8_64) {
            sub_14030ad50(v2);
            goto L_b7;
        }
        v2 = (void *)v2 + 40;
    }
L_b7:
    if (a3->f0x8_64 != 0) {
        v5 = (void *)a3->f0x0_64;
        if (v5 != NULL) {
            if ((uint32_t)VCALL(v5, 14)(v5) /* likely */ == 0) {
                shadow_3 = (uint64_t)&local_60;
                local_60 = 0;
                local_58 = 0;
                local_50 = 0;
                local_48 = 0;
                local_30 = 0;
                local_28 = 0;
                sub_140303d60(local_40, a3);
                sub_140e29d00(a1, local_40, &local_60) /* likely */;
            }
        }
    }
    sub_14030ad50(a2);
    sub_14030ad50(a3);
    return;
}
