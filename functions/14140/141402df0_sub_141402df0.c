/* sub_141402df0 @ 0x141402df0
 * 377 bytes, 18 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141402e18 sub_14137f310
 *   0x141402e49 sub_141406780
 *   0x141402e9c sub_1413b3f00
 *   0x141402edc sub_1413fcf10
 *   0x141402f27 sub_1413b3ef0
 *   0x141402f4f sub_1413fcf10
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141402df0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141402df0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141402df0_1) == 104, "");

struct s_141402df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141402df0_0) == 104, "");

// 0x141402df0 sub_141402df0 (377 bytes)
// likely: the result (heuristic)
uint64_t sub_141402df0(struct s_141402df0_0 *a1, struct s_141402df0_1 *a2)
{
    void *v1, *v10;
    uint64_t v2, v3, v5, v6, v7, v12, v13;
    uint32_t v4, v9, v15;
    int32_t v8, v14;
    uint16_t v11;
    uint8_t v16;
    uint64_t local_28;
    uint64_t local_20;
    uint16_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_1; // in the caller's frame: entry sp + 16

    sub_14137f310();
    v1 = (void *)a1->f0x60_64;
    v2 = (a1->f0x50_64 * 5) >> 2;
    if (v1 != NULL) {
        v3 = *(uint64_u *)v1;
    } else {
        v3 = 0;
    }
    if (v2 > v3) {
        sub_141406780((void *)a1 + 96, (void *)a1 + 96, v2);
    }
    v4 = a1->f0x1c_32;
    v5 = a1->f0x50_64;
    v6 = v4 >> 14;
    if (((uint8_t)(v4 >> 14) & 1) != 0) {
        if (v5 == 0) {
            return v6;
        }
        local_28 = (uint64_t)&shadow_1;
        local_20 = (uint64_t)&shadow_0;
        v7 = 0;
        do {
            v8 = a2->f0x50_32 - a2->f0x4c_32;
            shadow_0 = v7;
            a2->f0x29_8 = 0;
            if (v8 <= 1) {
                sub_1413b3f00(a2, 2);
            }
            v9 = a2->f0x4c_32;
            v10 = (void *)a2->f0x60_64;
            v11 = ((uint16_t)*(uint8_t *)(v10 + (v9 + 1)) << 8) | *(uint8_t *)(v10 + v9);
            shadow_1 = v11;
            a2->f0x4c_32 = v9 + 2;
            v12 = sub_1413fcf10((void *)a1 + 96, (void *)a1 + 96, &local_28, v11);
            v7 = v7 + 1;
        } while (v7 < v5);
        return v12;
    }
    if (v5 == 0) {
        return v6;
    }
    local_28 = (uint64_t)&shadow_1;
    local_20 = (uint64_t)&shadow_0;
    v13 = 0;
    do {
        v14 = a2->f0x50_32 - a2->f0x4c_32;
        shadow_0 = v13;
        a2->f0x29_8 = 0;
        if (v14 <= 0) {
            sub_1413b3ef0(a2);
        }
        v15 = a2->f0x4c_32;
        v16 = *(uint8_t *)(v15 + a2->f0x60_64);
        a2->f0x4c_32 = v15 + 1;
        shadow_1 = v16;
        v6 = sub_1413fcf10((void *)a1 + 96, (void *)a1 + 96, &local_28, v16);
        v13 = v13 + 1;
    } while (v13 < v5);
    return v6;
}
