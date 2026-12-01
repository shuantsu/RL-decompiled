/* sub_140d921f0 @ 0x140d921f0
 * 267 bytes, 16 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9222b (indirect)
 *   0x140d92256 (indirect)
 *   0x140d92275 sub_140396550
 *   0x140d922ad sub_140da69a0
 *   0x140d922d6 sub_140da7980
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e32700 u"UAkDevice::StopAllSounds - SourceActor is NULL"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d921f0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d921f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d921f0_1) == 48, "");

struct s_140d921f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d921f0_32) == 124, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d921f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d921f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d921f0_33) == 88, "");

struct s_140d921f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d921f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d921f0_34) == 136, "");

// 0x140d921f0 sub_140d921f0 (267 bytes)
// likely: that there is no result (heuristic)
void sub_140d921f0(uint64_t a1, struct s_140d921f0_1 *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5, v7, v10;
    struct s_140d921f0_32 *v6;
    int32_t v8, v12;
    struct s_140d921f0_33 *v9;
    struct s_140d921f0_34 *v11;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    v6 = (struct s_140d921f0_32 *)shadow_1;
    if (v6 == NULL) {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"UAkDevice::StopAllSounds - SourceActor is NULL") /* likely */;
        return;
    }
    if ((int32_t)v6->f0x78_32 < 1) {
        return;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v7 + v6->f0x70_64);
        if (v9 == NULL) goto continue_b13;
        v10 = sub_140da69a0();
        if (v10 != 0) {
            v11 = (struct s_140d921f0_34 *)v9->f0x50_64;
            if (v11 == NULL) goto continue_b13;
            while ((uint64_t)v11 != v10) {
                v11 = (struct s_140d921f0_34 *)v11->f0x80_64;
                if (v11 == NULL) goto continue_b13;
            }
        }
        sub_140da7980(v9);
    continue_b13:
        v12 = v8 + 1;
        v7 = v7 + 8;
        v8 = v12;
    } while (v8 < (int32_t)v6->f0x78_32);
    return;
}
