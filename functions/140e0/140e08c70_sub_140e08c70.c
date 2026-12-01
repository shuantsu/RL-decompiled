/* sub_140e08c70 @ 0x140e08c70
 * 222 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e08c9e (indirect)
 *   0x140e08cc6 sub_140324c10
 *   0x140e08ce9 memcpy (import)
 *   0x140e08cfb (indirect)
 *   0x140e08d0e (indirect)
 *   0x140e08d29 sub_140396550
 *   0x140e08d42 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e50770 u"AdHoc: Tried to AdHocCreate when already created ahcs = %d"
 *   0x141e507e8 u"DefaultPsyonixUsername"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e08c70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e08c70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e08c70_0) == 112, "");

struct s_140e08c70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e08c70_1) == 48, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e08c70 sub_140e08c70 (222 bytes)
// likely: that there is no result (heuristic)
void sub_140e08c70(struct s_140e08c70_0 *a1, struct s_140e08c70_1 *a2)
{
    void *v1, *v2, *v5, *v7;
    uint64_t v3, v8;
    int32_t v4;
    uint32_t v6;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_18 = 0;
    *(uint32_u *)local_10 = 23;
    *(uint32_u *)&local_10[4] = 23;
    v3 = sub_140324c10(0, 46, 8) /* likely */;
    local_18 = v3;
    v4 = *(uint32_u *)local_10;
    if (v4 != 0) {
        memcpy(v3, u"DefaultPsyonixUsername", (int64_t)v4 << 1) /* likely */;
    }
    v5 = (void *)a1->f0x68_64;
    if (v5 != NULL) {
        v6 = (uint32_t)VCALL(v5, 11)(v5) /* likely */;
        if (v6 != 0) {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 849, u"AdHoc: Tried to AdHocCreate when already created ahcs = %d", v6) /* likely */;
        } else {
            v7 = (void *)a1->f0x68_64;
            VCALL(v7, 2)(v7, &local_18) /* likely */;
        }
    }
    *(uint64_u *)local_10 = 0;
    v8 = local_18;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
