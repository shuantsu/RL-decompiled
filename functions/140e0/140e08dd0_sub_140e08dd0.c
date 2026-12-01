/* sub_140e08dd0 @ 0x140e08dd0
 * 228 bytes, 9 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e08e14 (indirect)
 *   0x140e08e3f (indirect)
 *   0x140e08e4d (indirect)
 *   0x140e08e61 (indirect)
 *   0x140e08e7c sub_140396550
 *   0x140e08e88 (indirect)
 *   0x140e08e9e sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e508c0 u"AdHoc: Tried to SetAdvertiseData when not in AHCS_AccessPoin..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e08dd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e08dd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e08dd0_1) == 48, "");

struct s_140e08dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e08dd0_0) == 112, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e08dd0 sub_140e08dd0 (228 bytes)
// likely: that there is no result (heuristic)
void sub_140e08dd0(struct s_140e08dd0_0 *a1, struct s_140e08dd0_1 *a2)
{
    void *v1, *v3, *v4, *v5, *v7, *v8;
    uint64_t v2, v9;
    uint32_t v6;
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0;
    local_10 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (void *)a1->f0x68_64;
    if (v5 != NULL) {
        v6 = (uint32_t)VCALL(v5, 11)(v5) /* likely */;
        if (v6 != 10) {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 849, u"AdHoc: Tried to SetAdvertiseData when not in AHCS_AccessPointCreated state ahcs = %d", v6) /* likely */;
            v7 = (void *)a1->f0x68_64;
            VCALL(v7, 18)(v7) /* likely */;
        } else {
            v8 = (void *)a1->f0x68_64;
            VCALL(v8, 15)(v8, &local_18) /* likely */;
        }
    }
    local_10 = 0;
    v9 = local_18;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
