/* sub_140e7e120 @ 0x140e7e120
 * 258 bytes, 12 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7e155 (indirect)
 *   0x140e7e175 sub_1403a6150
 *   0x140e7e19b sub_1403a6150
 *   0x140e7e1c8 sub_1403a6150
 *   0x140e7e1f7 sub_1403a6150
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e8a2c0 u"Labs_Underpass_P"
 *   0x141e8a2e8 u"Labs_Underpass_v0_P"
 *   0x141e8a310 u"Farm_UpsideDown_P"
 *   0x141e8a368 u"Farm_Night_P"
 *   0x141e8a3e8 u"TrainStation_Spooky_P"
 *   0x141e8a448 u"TrainStation_Night_P"
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e7e120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7e120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7e120_1) == 48, "");

struct s_140e7e120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[132];
    uint64_t f0x10c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7e120_0) == 276, "");

struct s_140e7e120_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7e120_32) == 8, "");

struct s_140e7e120_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7e120_33) == 8, "");

struct s_140e7e120_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7e120_34) == 8, "");

// 0x140e7e120 sub_140e7e120 (258 bytes)
// likely: that there is no result (heuristic)
void sub_140e7e120(struct s_140e7e120_0 *a1, struct s_140e7e120_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3, v5, v8;
    struct s_140e7e120_32 *v4;
    struct s_140e7e120_33 *v6;
    struct s_140e7e120_34 *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    if ((int32_t)a1->f0x84_32 <= 10) {
        v4 = (struct s_140e7e120_32 *)sub_1403a6150(shadow_1, u"Labs_Underpass_P", 1);
        if (a1->f0x10c_64 == v4->f0x0_64) {
            v5 = (uint64_t)u"Labs_Underpass_v0_P";
            goto L_b6;
        }
    }
    v6 = (struct s_140e7e120_33 *)sub_1403a6150(shadow_1, u"Farm_UpsideDown_P", 1);
    if (a1->f0x10c_64 != v6->f0x0_64) {
        v7 = (struct s_140e7e120_34 *)sub_1403a6150(shadow_1, u"TrainStation_Spooky_P", 1);
        v8 = a1->f0x10c_64;
        if (v8 != v7->f0x0_64) {
            *(uint64_u *)a3 = v8;
            return;
        }
        v5 = (uint64_t)u"TrainStation_Night_P";
    } else {
        v5 = (uint64_t)u"Farm_Night_P";
    }
L_b6:
    sub_1403a6150(&shadow_0, v5, 1);
    *(uint64_u *)a3 = shadow_0;
    return;
}
