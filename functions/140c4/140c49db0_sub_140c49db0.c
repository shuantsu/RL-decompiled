/* sub_140c49db0 @ 0x140c49db0
 * 262 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c49e24 sub_1406e4490
 *   0x140c49e31 sub_140c3fa40
 *   0x140c49e98 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425097b8 g_1425097b8 read 1
 * interface:
 *   signature: void sub_140c49db0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c49db0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[320];
            uint64_t f0x140_64;
            uint64_t f0x148_64;
            uint64_t f0x150_64;
            uint64_t f0x158_64;
            uint64_t f0x160_64;
            uint64_t f0x168_64;
            uint64_t f0x170_64;
            uint64_t f0x178_64;
            uint8_t f0x180_8;
            uint8_t _pad_0x181[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[384];
            uint64_t f0x180_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c49db0_0) == 392, "");

struct s_140c49db0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c49db0_2) == 20, "");

struct s_140c49db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140c49db0_33 * */
    uint8_t _pad_0x58[864];
    uint64_t f0x3b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c49db0_32) == 960, "");

struct s_140c49db0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140c49db0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c49db0_33) == 136, "");

// 0x140c49db0 sub_140c49db0 (262 bytes)
// likely: that there is no result (heuristic)
void sub_140c49db0(struct s_140c49db0_0 *a1, uint64_t a2, struct s_140c49db0_2 *a3, uint32_t a4, uint32_t a5)
{
    struct s_140c49db0_32 *v1;
    uint64_t v2;
    struct s_140c49db0_33 *v3;
    void *v4, *v6;
    uint128_t v5;
    uint128_t local_28;
    uint32_t local_18;

    a1->f0x148_64 = 0;
    a1->f0x150_64 = 0;
    a1->f0x158_64 = 0;
    a1->f0x160_64 = 0;
    a1->f0x168_64 = 0;
    a1->f0x170_64 = 0;
    a1->f0x178_64 = 0;
    a1->f0x180_64 = 0;
    a1->f0x140_64 = a2;
    a1->f0x180_8 = *(uint8_t *)&g_1425097b8;
    v1 = (struct s_140c49db0_32 *)sub_1406e4490();
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140c3fa40();
    if (v2 != 0) {
        v3 = (struct s_140c49db0_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            return;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_140c49db0_33 *)v3->f0x80_64;
            if (v3 == NULL) {
                return;
            }
        }
    }
    v4 = (void *)v1->f0x3b8_64;
    if (v4 != NULL) {
        v5 = *(uint128_u *)a3;
        local_18 = a3->f0x10_32;
        v6 = *(ptr_u *)v4;
        local_28 = v5;
        VTCALL(v6, 78)(v4, a1, a2, &local_28, a4, a5) /* likely */;
    }
    return;
}
