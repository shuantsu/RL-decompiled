/* sub_140350490 @ 0x140350490
 * 474 bytes, 20 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403504dc (indirect)
 *   0x1403504eb sub_1403378d0
 *   0x140350510 (indirect)
 *   0x140350565 sub_140324c10
 *   0x140350588 memcpy (import)
 *   0x140350598 sub_1403c4d50
 *   0x1403505bf sub_140396550
 *   0x1403505d4 sub_140324820
 *   0x1403505ef sub_140396550
 *   0x140350606 (indirect)
 *   0x140350620 sub_140373e90
 *   0x14035064c memset (import)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b5fa10 u"Accessed null class context '%s'"
 *   0x141b5fa58 u"Accessed null class context"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423b8ec8 GDebugger read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_140350490(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140350490_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140350490_32 * */
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350490_1) == 60, "");

struct s_140350490_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350490_32) == 2, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140350490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350490_33) == 60, "");

// 0x140350490 sub_140350490 (474 bytes)
// likely: that there is no result (heuristic)
void sub_140350490(uint64_t a1, struct s_140350490_1 *a2, uint64_t a3)
{
    struct s_140350490_32 *v1, *v11, *v15;
    uint8_t v2;
    uint64_t v3, v7, v9, v12, v13, v14, v16;
    struct s_1403378d0_0 *v4;
    struct s_140350490_33 *v5;
    uint32_t v6;
    int32_t v8;
    void *v10;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140350490_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    shadow_1 = 0;
    v3 = v1->f0x1_8;
    a2->f0x28_64 = (uint64_t)v1 + 2;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(a1, a2, &shadow_1) /* likely */;
    v4 = (struct s_1403378d0_0 *)shadow_1;
    if (v4 == NULL) {
        if (v2 == 0) {
            if (a2->f0x38_32 == 0) {
                v5 = *(ptr_u *)&g_1423b0da0;
                if (v5 == NULL) {
                    sub_140396550(a2, 789, u"Accessed null class context") /* likely */;
                } else {
                    if (v5->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v5 + 72, &local_28);
                        v6 = *(uint32_u *)local_20;
                    } else {
                        local_28 = 0;
                        *(uint32_u *)local_20 = 16;
                        *(uint32_u *)&local_20[4] = 16;
                        v7 = sub_140324c10(0, 32, 8) /* likely */;
                        local_28 = v7;
                        v8 = *(uint32_u *)local_20;
                        if (v8 == 0) {
                            v6 = v8;
                        } else {
                            memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                            v6 = *(uint32_u *)local_20;
                        }
                    }
                    sub_140396550(a2, 789, u"Accessed null class context '%s'", v6 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_20 = 0;
                    v9 = local_28;
                    if (v9 != 0) {
                        sub_140324820(v9) /* likely */;
                    }
                }
                v10 = *(ptr_u *)&GDebugger;
                if (v10 != NULL) {
                    VCALL(v10, 4)(v10) /* likely */;
                }
            }
        }
        v11 = (struct s_140350490_32 *)a2->f0x28_64;
        v12 = v11->f0x0_16;
        a2->f0x28_64 = (uint64_t)v11 + 2;
        v13 = sub_140373e90(a2, 0);
        a2->f0x28_64 = a2->f0x28_64 + v12;
        *(uint64_u *)&g_1423b0dd0 = 0;
        *(uint64_u *)&g_1423b0dd8 = 0;
        *(uint64_u *)&g_1423b0da0 = 0;
        if (a3 != 0) {
            memset(a3, 0, (uint16_t)v13) /* likely */;
        }
        a2->f0x38_32 = 1;
    } else {
        v14 = sub_1403378d0(v4, 0);
        a2->f0x28_64 = a2->f0x28_64 + 11;
        v15 = (struct s_140350490_32 *)a2->f0x28_64;
        v16 = v15->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v15->f0x1_8;
        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v16 << 3)))(v14, a2, a3) /* likely */;
    }
    return;
}
