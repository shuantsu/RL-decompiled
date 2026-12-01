/* sub_1413b19f0 @ 0x1413b19f0
 * 630 bytes, 23 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b1a2c sub_1413b3f00
 *   0x1413b1a6c sub_1413b5030
 *   0x1413b1a7b sub_1413b5030
 *   0x1413b1a9a sub_1413b3f00
 *   0x1413b1afe sub_1413b3f00
 *   0x1413b1b4f sub_1413b3c80
 *   0x1413b1b67 sub_14137f310
 *   0x1413b1b96 sub_14137f310
 *   0x1413b1bc2 sub_14137f310
 *   0x1413b1be7 sub_1413bcdd0
 *   0x1413b1c07 (indirect)
 *   0x1413b1c2a (indirect)
 *   0x1413b1c4e sub_14137b5a0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413b19f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b19f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413bcdd0_0 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_1413b19f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b19f0_0) == 1056, "");

struct s_1413b19f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b19f0_32) == 104, "");

struct s_1413bcdd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413b19f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[23];
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b19f0_33) == 130, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b19f0 sub_1413b19f0 (630 bytes)
// likely: the result (heuristic)
uint64_t sub_1413b19f0(struct s_1413b19f0_0 *a1)
{
    struct s_1413b19f0_32 *v1, *v6;
    int32_t v2, v7, v12;
    uint32_t v3, v8, v10, v11, v13, v15, v19;
    void *v4, *v9, *v14;
    uint16_t v5;
    struct s_1413bcdd0_0 *v16;
    uint64_t v17;
    struct s_1413b19f0_33 *v18;
    struct s_14137b5a0_0 *v20;
    uint32_t local_28;
    uint64_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_1413b19f0_32 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v3 = v1->f0x4c_32;
    v4 = (void *)v1->f0x60_64;
    v5 = ((uint16_t)*(uint8_t *)(v4 + (v3 + 1)) << 8) | *(uint8_t *)(v4 + v3);
    v1->f0x4c_32 = v3 + 2;
    v6 = (struct s_1413b19f0_32 *)a1->f0x418_64;
    if (v6 == NULL) {
        v6 = (void *)a1 + 80;
    }
    sub_1413b5030(v6, 2);
    sub_1413b5030(v6, 3);
    v7 = v6->f0x50_32 - v6->f0x4c_32;
    v6->f0x29_8 = 0;
    if (v7 <= 3) {
        sub_1413b3f00(v6, 4);
    }
    v8 = v6->f0x4c_32;
    v9 = (void *)v6->f0x60_64;
    v10 = v8 + 4;
    v11 = ((((((uint32_t)*(uint8_t *)(v9 + (v8 + 3)) << 8) | *(uint8_t *)(v9 + (v8 + 2))) << 8) | *(uint8_t *)(v9 + (v8 + 1))) << 8) | *(uint8_t *)(v9 + v8);
    v6->f0x4c_32 = v10;
    v12 = v6->f0x50_32 - v10;
    shadow_2 = v11;
    v6->f0x29_8 = 0;
    if (v12 <= 3) {
        sub_1413b3f00(v6, 4);
    }
    v13 = v6->f0x4c_32;
    v14 = (void *)v6->f0x60_64;
    v15 = ((((((uint32_t)*(uint8_t *)(v14 + (v13 + 3)) << 8) | *(uint8_t *)(v14 + (v13 + 2))) << 8) | *(uint8_t *)(v14 + (v13 + 1))) << 8) | *(uint8_t *)(v14 + v13);
    v6->f0x4c_32 = v13 + 4;
    shadow_0 = v15;
    if ((uint8_t)sub_1413b3c80(v6) != 0) {
        sub_14137f310();
        sub_14137f310();
        sub_14137f310();
    }
    v16 = (struct s_1413bcdd0_0 *)a1->f0x38_64;
    local_28 = 0;
    local_20 = 0;
    shadow_0 = v5;
    v17 = sub_1413bcdd0(v16, &local_28, &shadow_0);
    if ((uint8_t)v17 != 0) {
        if (local_28 != 0) {
            return v17;
        }
        v18 = (struct s_1413b19f0_33 *)local_20;
        if (v18 == NULL) {
            return v17;
        }
        if (((uint32_t)VCALL(v18, 2)(v18) /* likely */ & 0xff00) != 0x8300) {
            v19 = (uint32_t)VCALL(v18, 2)(v18) /* likely */ & 0xff00;
            if (v19 != 0x8200) {
                v17 = v19;
            } else {
                v18->f0x68_8 = v18->f0x68_8 | 1;
                v17 = v19;
            }
        } else {
            v18->f0x80_16 = v18->f0x80_16 | 0x400;
            v17 = 1024;
        }
    }
    if (local_28 != 0) {
        return v17;
    }
    v20 = (struct s_14137b5a0_0 *)local_20;
    if (v20 == NULL) {
        return v17;
    }
    v17 = sub_14137b5a0(v20);
    return v17;
}
