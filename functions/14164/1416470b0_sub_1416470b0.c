/* sub_1416470b0 @ 0x1416470b0
 * 114 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416470e9 (indirect)
 *   0x1416470f7 class_142027670::class_142027670
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416470b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416470b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* struct s_1416470b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416470b0_0) == 488, "");

struct s_1416470b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1416470b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416470b0_32) == 208, "");

struct s_1416470b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* struct s_1416470b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416470b0_33) == 136, "");

struct s_1416470b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416470b0_34) == 64, "");

struct class_142027670; /* likely: a class, its layout is in types.h */

// 0x1416470b0 sub_1416470b0 (114 bytes)
// likely: the result (heuristic)
void *sub_1416470b0(struct s_1416470b0_0 *a1, void *a2)
{
    struct s_1416470b0_32 *v1;
    struct s_1416470b0_33 *v2;
    void *v3;
    struct class_142027670 *v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1416470b0_32 *)a1->f0x1e0_64;
    shadow_0 = 337;
    v2 = (struct s_1416470b0_33 *)v1->f0xc8_64;
    v3 = *(ptr_u *)(v2->f0x80_64 + 56);
    v4 = (struct class_142027670 *)VCALL(v3, 10)(v3, v2->f0x68_32, &shadow_0) /* likely */;
    if (v4 == NULL) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    *(uint64_u *)a2 = class_142027670__ctor(v4, v2);
    return a2;
}
