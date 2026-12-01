/* sub_141793d00 @ 0x141793d00
 * 175 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141793d42 sub_141794a70
 *   0x141793d81 sub_141794a70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141793d00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141793d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141793d00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793d00_0) == 16, "");

struct s_141793d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793d00_32) == 32, "");

// 0x141793d00 sub_141793d00 (175 bytes)
// likely: the result (heuristic)
int32_t sub_141793d00(struct s_141793d00_0 *a1)
{
    struct s_141793d00_32 *v1;
    void *v2, *v5;
    uint32_t v3;
    uint64_t v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_141793d00_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    shadow_0 = 1;
    shadow_1 = 1;
    v2 = (void *)(v1->f0x18_64 & 0xfffffffffffffffe);
    if (v2 == NULL) {
        v3 = 1;
    } else {
        sub_141794a70(v2, &shadow_1, &shadow_0, 0, 0);
        shadow_0 = shadow_0 - 1;
        v3 = shadow_1;
    }
    v4 = v1->f0x18_64 & 0xfffffffffffffffe;
    v5 = (void *)(v4 == 0 ? 0 : v4 + 56);
    if (v5 == NULL) {
        return v3;
    }
    sub_141794a70(v5, &shadow_1, &shadow_0, 0, 0);
    return shadow_1;
}
