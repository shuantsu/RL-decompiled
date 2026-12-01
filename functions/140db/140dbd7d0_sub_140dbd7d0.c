/* sub_140dbd7d0 @ 0x140dbd7d0
 * 551 bytes, 29 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbd81a (indirect)
 *   0x140dbd847 (indirect)
 *   0x140dbd875 sub_140db0700
 *   0x140dbd8bb (indirect)
 *   0x140dbd8e0 sub_140396550
 *   0x140dbd8f4 sub_1403963c0
 *   0x140dbd92a (indirect)
 *   0x140dbd97d (indirect)
 *   0x140dbd98d (indirect)
 *   0x140dbd9a1 sub_140db8860
 *   0x140dbd9d0 (indirect)
 *   0x140dbd9da __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e3c7f0 u"IDXGISwapChain::ResizeTarget(%ux%u) failed with %08x; the di..."
 *   0x141e3c8c0 u"FD3D11Viewport::Resize: set fullscreen display mode to %ux%u..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1425103d0 g_1425103d0 read|write 1
 *   0x1425103d4 g_1425103d4 read|write 4
 * interface:
 *   signature: void sub_140dbd7d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140db0700_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140dbd7d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140dbd7d0_33 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* struct s_140dbd7d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbd7d0_0) == 72, "");

struct s_140dbd7d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbd7d0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140dbd7d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbd7d0_33) == 204, "");

// 0x140dbd7d0 sub_140dbd7d0 (551 bytes)
// likely: that there is no result (heuristic)
void sub_140dbd7d0(struct s_140dbd7d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v6, *v9, *v12, *v13;
    struct s_140dbd7d0_32 *v2, *v14, *v15;
    uint32_t v3, v4, v16;
    bool v5;
    uint64_t v7, v10;
    struct s_1403963c0_0 *v8;
    uint8_t v11;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;

    local_78 = 0;
    local_70 = 0;
    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 153)(v1, 0, 0) /* likely */;
    v2 = (struct s_140dbd7d0_32 *)a1->f0x40_64;
    if (v2 != NULL) {
        a1->f0x40_64 = 0;
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1) /* likely */;
        }
    }
    if (a1->f0x28_32 != a2 || a1->f0x2c_32 != a3) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    v5 = a1->f0x30_32 == a4;
    if (!v5) {
        a1->f0x30_32 = a4;
        a1->f0x34_32 = 0;
        sub_140db0700(a1, 1);
    }
    if (a1->f0x34_32 != 0 && a1->f0x30_32 != 0) {
        if (v4 == 0 && v5) goto L_b22;
        local_68 = a2;
        local_64 = a3;
        local_60 = 0;
        local_58 = 28;
        local_50 = 0;
        v6 = (void *)a1->f0x38_64;
        v7 = VCALL(v6, 14)(v6, &local_68) /* likely */;
        v8 = *(ptr_u *)&g_1422b1420;
        if ((int32_t)v7 > -1) {
            sub_1403963c0(v8, u"FD3D11Viewport::Resize: set fullscreen display mode to %ux%u.", a2, a3) /* likely */;
        } else {
            sub_140396550(v8, 767, u"IDXGISwapChain::ResizeTarget(%ux%u) failed with %08x; the display mode may not match the back buffer.", a2, a3, (uint32_t)v7) /* likely */;
        }
    }
    if (v4 != 0) {
        a1->f0x28_32 = a2;
        a1->f0x2c_32 = a3;
        v9 = (void *)a1->f0x38_64;
        v10 = VCALL(v9, 13)(v9, 1, a2, a3, 28, 2) /* likely */;
        if ((uint32_t)(v10 + 0x7785fffb) >= 3) {
            if ((uint32_t)v10 != 0x887a0020 && (uint32_t)v10 != 0x88760870) goto L_140dbd96b;
        }
        *(uint32_u *)&g_1425103d4 = *(uint32_u *)&g_1425103d4 | 0x20;
        v11 = *(uint8_t *)&g_1425103d0;
        *(uint8_t *)&g_1425103d0 = v11 == 0 ? 5 : v11;
        *(uint32_u *)(a1->f0x18_64 + 200) = 1;
    L_140dbd96b:
        if (a1->f0x30_32 != 0) {
            v12 = (void *)a1->f0x38_64;
            VCALL(v12, 10)(v12, 0, 0) /* likely */;
            v13 = (void *)a1->f0x38_64;
            VCALL(v13, 10)(v13, a1->f0x30_32, 0) /* likely */;
        }
    }
L_b22:
    v14 = (struct s_140dbd7d0_32 *)sub_140db8860(a1->f0x18_64, a1->f0x38_64, 0xffffffff, 0xffffffff);
    v15 = (struct s_140dbd7d0_32 *)a1->f0x40_64;
    if (v15 == v14) {
        return;
    }
    a1->f0x40_64 = (uint64_t)v14;
    if (v14 != NULL) {
        v14->f0x8_32 = v14->f0x8_32 + 1;
    }
    if (v15 != NULL) {
        v16 = v15->f0x8_32;
        v15->f0x8_32 = v16 - 1;
        if (v16 == 1) {
            VCALL(v15, 0)(v15, v16) /* likely */;
        }
    }
    return;
}
