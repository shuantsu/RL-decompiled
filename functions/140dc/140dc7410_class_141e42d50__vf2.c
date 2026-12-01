/* class_141e42d50::vf2 @ 0x140dc7410
 * name: class_141e42d50::vf2 (vtable); C name class_141e42d50__vf2
 * 436 bytes, 20 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc743c ordinal_8 (import)
 *   0x140dc7464 (indirect)
 *   0x140dc748c wcslen (import)
 *   0x140dc74b7 sub_140324c10
 *   0x140dc74cf memcpy (import)
 *   0x140dc74fe sub_1402d7bd0
 *   0x140dc751e sub_140324c10
 *   0x140dc7551 sub_140324c10
 *   0x140dc7570 memcpy (import)
 *   0x140dc7590 sub_1403963c0
 *   0x140dc759e sub_140324820
 *   0x140dc75a9 ordinal_9 (import)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e42db8 u"Description"
 *   0x141e42dd0 u"Network Adapter: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e42d50 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141e42d50 vtable_141e42d50 [code]
 * interface:
 *   signature: void class_141e42d50__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e42b88::vf0 at 0x140dcf1cc, through class_141e42b88::vf2 (vf2__purecall)
 */
struct class_141e42d50; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140dc7410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc7410_32) == 48, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dc7410 class_141e42d50__vf2 (436 bytes)
// likely: that there is no result (heuristic)
void class_141e42d50__vf2(struct class_141e42d50 *this, void *a2)
{
    void *v1, *v2, *v13;
    uint64_t v3, v5, v11, v12, v14;
    bool v4;
    struct s_140dc7410_32 *v6;
    int32_t v7, v8, v9, v10, v15;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint128_u *)local_38 = 0;
    local_28 = 0;
    ((fn_t)*(uint64_u *)&g_141a4b988)(local_38) /* likely */;
    v1 = *(ptr_u *)a2;
    if ((int32_t)VCALL(v1, 4)(v1, u"Description", 0, local_38, 0, 0) /* likely */ < 0) {
        ((fn_t)*(uint64_u *)&g_141a4b980)(local_38) /* likely */;
        return;
    }
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v2 = *(ptr_u *)&local_38[8];
    if (v2 == NULL || *(uint16_u *)v2 == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)(wcslen(v2) /* likely */ + 1);
    }
    local_48 = 0;
    local_40 = v3;
    local_3c = v3;
    v4 = (int32_t)v3 < 1;
    if (v4) {
        v5 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
    }
    if ((uint32_t)v3 != 0) {
        memcpy(v5, v2, (int64_t)(int32_t)v3 << 1) /* likely */;
    }
    local_58 = v5;
    *(uint32_u *)local_50 = v3;
    *(uint32_u *)&local_50[4] = v3;
    v6 = (struct s_140dc7410_32 *)this->f0x8_64;
    v7 = v6->f0x28_32;
    v8 = v7 + 1;
    v6->f0x28_32 = v8;
    v9 = v6->f0x2c_32;
    if (v8 > v9) {
        v10 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 16);
        v6->f0x2c_32 = v10;
        v11 = v6->f0x20_64;
        if (v11 != 0 || v10 >= 1) {
            v6->f0x20_64 = sub_140324c10(v11, (uint32_t)(v10 << 4), 8) /* likely */;
        }
    }
    v12 = ((int64_t)v7 << 4) + v6->f0x20_64;
    shadow_1 = v12;
    *(uint64_u *)v12 = 0;
    v13 = (void *)(v12 + 8);
    *(uint32_u *)v13 = v3;
    *(uint32_u *)(v12 + 12) = v3;
    if (v4) {
        v14 = 0;
    } else {
        v14 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        *(uint64_u *)v12 = v14;
    }
    v15 = *(uint32_u *)v13;
    if (v15 != 0) {
        memcpy(v14, v5, (int64_t)v15 << 1) /* likely */;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Network Adapter: %s", (uint32_t)v3 != 0 ? v5 : (uint64_t)&g_141a682c0) /* likely */;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    ((fn_t)*(uint64_u *)&g_141a4b980)(local_38) /* likely */;
    return;
}
