/* sub_14099f9d0 @ 0x14099f9d0
 * 264 bytes, 15 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099fa11 (indirect)
 *   0x14099fa45 (indirect)
 *   0x14099fa63 (indirect)
 *   0x14099fa7c (indirect)
 *   0x14099faa6 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14099f9d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14099f9d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14099f9d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[616];
            uint64_t f0x268_64; /* struct s_14099f9d0_32 * */
            uint64_t f0x270_64; /* struct s_14099f9d0_34 * */
            uint64_t f0x278_64; /* struct s_14099f9d0_33 * */
            uint8_t _pad_0x280[8];
            uint8_t f0x288_8;
            uint8_t _pad_0x289[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[648];
            uint32_t f0x288_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099f9d0_0) == 652, "");

struct s_14099f9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099f9d0_32) == 528, "");

struct s_14099f9d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099f9d0_33) == 120, "");

struct s_14099f9d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099f9d0_34) == 528, "");

// 0x14099f9d0 sub_14099f9d0 (264 bytes)
// likely: that there is no result (heuristic)
void sub_14099f9d0(struct s_14099f9d0_0 *a1, uint32_t a2)
{
    struct s_14099f9d0_32 *v1;
    void *v2, *v3, *v6, *v7;
    struct s_14099f9d0_34 *v4;
    uint64_t v5, v8, v9;
    uint32_t v10, v11;

    v1 = (struct s_14099f9d0_32 *)a1->f0x268_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (void *)v1->f0x208_64;
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = (void *)VCALL(v3, 141)(v3, *(uint64_u *)(a1->f0x278_64 + 104)) /* likely */;
        }
    }
    v4 = (struct s_14099f9d0_34 *)a1->f0x270_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (void *)v4->f0x208_64;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = VCALL(v6, 141)(v6, *(uint64_u *)(a1->f0x278_64 + 112)) /* likely */;
        }
    }
    if (v2 == NULL || v5 == 0) {
        return;
    }
    v7 = (void *)VCALL(v2, 1)(v2) /* likely */;
    VCALL(v7, 42)(v7, v2, v5, /*out rax*/ &v8) /* likely */;
    v9 = *(uint64_u *)(*(uint64_u *)v7 + 328);
    if ((a1->f0x288_8 & 1) == 0) {
        v10 = (uint32_t)v8 & 0xfffffffe;
    } else {
        v10 = (uint32_t)v8 | 1;
    }
    ((fn_t)v9)(v7, v2, v5, v10) /* likely */;
    v11 = a1->f0x288_32;
    a1->f0x288_32 = ((v11 ^ a2) & 1) ^ v11;
    return;
}
