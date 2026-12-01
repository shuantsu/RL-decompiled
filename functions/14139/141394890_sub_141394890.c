/* sub_141394890 @ 0x141394890
 * 286 bytes, 9 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413948f8 (indirect)
 *   0x141394908 (indirect)
 *   0x141394941 sub_1413fea10
 *   0x141394953 sub_141394ec0
 *   0x14139498b (indirect)
 *   0x141394993 class_141dfa7f0::~class_141dfa7f0
 *   0x1413949a0 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200d560 g_14200d560 stored
 * interface:
 *   signature: void sub_141394890(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141394890_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141394890_2) == 32, "");

struct s_141394890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413fea10_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141394890_0) == 96, "");

struct s_141394890_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141394890_32) == 8, "");

struct s_1413fea10_0; /* likely: accessed elsewhere (types.h) */

struct s_141394890_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141394890_33) == 12, "");

// 0x141394890 sub_141394890 (286 bytes)
// likely: that there is no result (heuristic)
void sub_141394890(struct s_141394890_0 *a1, uint32_t a2, struct s_141394890_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3, *v9;
    uint64_t v2, v8;
    struct s_141394890_32 *v4;
    struct s_1413fea10_0 *v5;
    uint32_t v6;
    struct s_141394890_33 *v7;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint128_t local_58;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;

    v1 = (void *)a3->f0x18_64;
    local_78 = (uint64_t)&g_141dfa7f0;
    local_78 = (uint64_t)&g_14200d560;
    v2 = a2;
    local_70 = 1;
    local_68 = 0;
    local_58 = 0;
    local_40 = 0xffffffff;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1) /* likely */;
        v3 = (void *)local_68;
        if (v3 != NULL) {
            VCALL(v3, 2)(v3) /* likely */;
        }
    }
    v4 = (struct s_141394890_32 *)a5;
    v5 = (struct s_1413fea10_0 *)a1->f0x40_64;
    local_58 = *(uint128_u *)a4;
    local_68 = (uint64_t)v1;
    v6 = v4->f0x4_32;
    local_48 = v4->f0x0_32;
    local_44 = v6;
    sub_1413fea10(v5, a2, &local_78);
    if (a1->f0x58_64 <= v2) {
        sub_141394ec0((void *)a1 + 80, a2 + 1);
        if (a1->f0x58_64 <= v2) goto L_b6;
    }
    v7 = (struct s_141394890_33 *)a6;
    v8 = a1->f0x50_64 + v2 * 12;
    *(uint64_u *)v8 = v7->f0x0_64;
    *(uint32_u *)(v8 + 8) = v7->f0x8_32;
L_b6:
    v9 = (void *)local_68;
    if (v9 != NULL) {
        VCALL(v9, 2)(v9) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_78);
    return;
}
