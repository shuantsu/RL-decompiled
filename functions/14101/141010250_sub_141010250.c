/* sub_141010250 @ 0x141010250
 * 202 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410102c6 (indirect)
 *   0x14101030d sub_141010250
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141010250(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141010250_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141010250_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010250_0) == 18, "");

struct s_141010250_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141010250_33 * */
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010250_1) == 24, "");

struct s_141010250_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010250_32) == 9, "");

struct s_141010250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010250_33) == 20, "");

// 0x141010250 sub_141010250 (202 bytes)
// likely: that there is no result (heuristic)
void sub_141010250(struct s_141010250_0 *a1, struct s_141010250_1 *a2)
{
    struct s_141010250_32 *v1, *v3;
    uint64_t v2, v6, v10;
    uint8_t v4, v9;
    void *v5, *v8;
    struct s_141010250_33 *v7;
    uint128_t local_38;
    uint64_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (struct s_141010250_32 *)a1->f0x0_64;
    v2 = (uint64_t)a1->f0x8_32 << 4;
    for (v3 = (uint64_t)v1; (uint64_t)v3 != v2 + (uint64_t)v1; v2 = (uint64_t)a1->f0x8_32 << 4, v1 = a1->f0x0_64, v3 = (uint64_t)v3 + 16) {
        v4 = a1->f0x11_8;
        if (v3->f0x8_8 != v4) {
            v5 = (void *)v3->f0x0_64;
            v6 = a2->f0x8_64;
            v3->f0x8_8 = v4;
            shadow_0 = a2->f0x14_32;
            shadow_2 = a2->f0x10_32;
            v7 = (struct s_141010250_33 *)a2->f0x0_64;
            *(uint8_t *)&shadow_3[4] = 4;
            v8 = *(ptr_u *)v5;
            *(uint32_u *)shadow_3 = v7->f0x10_32;
            VTCALL(v8, 0)(v5, *(uint64_u *)shadow_3, v6, &shadow_2, &shadow_0) /* likely */;
        }
        if ((a1->f0x10_8 & 3) != 0) break;
    }
    v9 = a1->f0x10_8;
    if ((v9 & 1) != 0 && (v9 & 2) == 0) {
        v10 = a2->f0x10_64;
        local_38 = *(uint128_u *)a2;
        a1->f0x10_8 = v9 & 0xfe;
        local_28 = v10;
        sub_141010250(a1, &local_38) /* likely */;
    }
    return;
}
