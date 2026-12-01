/* sub_1406eefd0 @ 0x1406eefd0
 * 193 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406eeff6 sub_140973e30
 *   0x1406ef00b sub_14096e9b0
 *   0x1406ef029 (indirect)
 *   0x1406ef05a (indirect)
 *   0x1406ef06b (indirect)
 *   0x1406ef085 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406eefd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406eefd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_1406eefd0_33 * */
    uint8_t _pad_0x98[320];
    uint64_t f0x1d8_64; /* struct s_14096e9b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eefd0_0) == 480, "");

struct s_14096e9b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406eefd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eefd0_32) == 12, "");

struct s_1406eefd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[201];
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eefd0_33) == 202, "");

// 0x1406eefd0 sub_1406eefd0 (193 bytes)
// likely: that there is no result (heuristic)
void sub_1406eefd0(struct s_1406eefd0_0 *a1)
{
    struct s_14096e9b0_0 *v1;
    struct s_1406eefd0_32 *v2;
    uint64_t v3, v5;
    struct s_1406eefd0_33 *v4;
    void *v6;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_28 = 0;
    v1 = (struct s_14096e9b0_0 *)a1->f0x1d8_64;
    local_20 = 0;
    if (v1 != NULL) {
        if ((uint32_t)sub_140973e30(v1) != 0) {
            v2 = (struct s_1406eefd0_32 *)sub_14096e9b0(a1->f0x1d8_64, local_18);
            local_28 = v2->f0x0_64;
            local_20 = v2->f0x8_32;
        }
        VCALL(a1, 90)(a1, 0) /* likely */;
    }
    v3 = *(uint64_u *)(a1->f0x0_64 + 704);
    v4 = (struct s_1406eefd0_33 *)a1->f0x90_64;
    if (v4 == NULL || v4->f0xc9_8 != 9) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    ((fn_t)v3)(a1, v5) /* likely */;
    VCALL(a1, 116)(a1, &local_28, 0) /* likely */;
    v6 = (void *)a1->f0x0_64;
    shadow_0 = 0;
    VTCALL(v6, 121)(a1, shadow_0) /* likely */;
    return;
}
