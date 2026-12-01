/* sub_140de96e0 @ 0x140de96e0
 * 284 bytes, 10 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de972b (indirect)
 *   0x140de9756 (indirect)
 *   0x140de9762 (indirect)
 *   0x140de976c sub_140e356d0
 *   0x140de9778 sub_14038f5c0
 *   0x140de978d class_141e7b208::class_141e7b208
 *   0x140de9799 sub_14039d920
 *   0x140de97ab sub_140e2c410
 *   0x140de97c4 (indirect)
 *   0x140de97e2 sub_140e5b7f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de96e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140de96e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140de96e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de96e0_1) == 48, "");

struct s_140de96e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de96e0_0) == 8, "");

struct class_141e7b208; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x138_64 */

// 0x140de96e0 sub_140de96e0 (284 bytes)
// likely: that there is no result (heuristic)
void sub_140de96e0(struct s_140de96e0_0 *a1, struct s_140de96e0_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint8_t v2;
    uint32_t v5, v6;
    struct class_141e7b208 *v7;
    struct class_141e7b208 *v8;
    uint64_t v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = shadow_0;
    VCALL(a1, 79)(a1) /* likely */;
    if (v5 != 0) {
        v6 = v5;
    } else {
        v6 = (uint32_t)sub_140e356d0();
    }
    v7 = (struct class_141e7b208 *)sub_14038f5c0(344) /* likely */;
    shadow_1 = (uint64_t)v7;
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct class_141e7b208 *)class_141e7b208__ctor(v7, a1);
    }
    v8->f0x138_64 = (uint64_t)sub_14039d920();
    v9 = sub_140e2c410(v8, v6);
    v8->f0x18_64 = v9;
    if (v9 != 0) {
        sub_140e5b7f0(a1, v8);
        *(uint32_u *)a3 = 1;
        return;
    }
    v8->vt->vf3_deleting_dtor(v8, 1) /* likely */;
    *(uint32_u *)a3 = 0;
    return;
}
