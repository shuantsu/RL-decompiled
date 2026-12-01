/* sub_140dbafc0 @ 0x140dbafc0
 * 361 bytes, 22 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbaffc (indirect)
 *   0x140dbb03d ShowWindow (import)
 *   0x140dbb064 (indirect)
 *   0x140dbb085 (indirect)
 *   0x140dbb118 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425103d0 g_1425103d0 read|write 1
 *   0x1425103d4 g_1425103d4 read|write 4
 * interface:
 *   signature: void sub_140dbafc0(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dbafc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140dbafc0_32 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbafc0_0) == 80, "");

struct s_140dbafc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbafc0_32) == 204, "");

// 0x140dbafc0 sub_140dbafc0 (361 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140dbafc0(struct s_140dbafc0_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v4, *v7, *v10;
    uint64_t v3, v5, v6;
    uint8_t v8, v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a1->f0x34_32 == 0) {
        return;
    }
    shadow_0 = 0;
    shadow_2 = 0;
    v1 = (void *)a1->f0x38_64;
    v2 = *(ptr_u *)v1;
    shadow_2 = 0;
    v3 = VTCALL(v2, 11)(v1, &shadow_0, &shadow_2) /* likely */;
    if ((uint32_t)(v3 + 0x7785fffb) >= 3) {
        if ((uint32_t)v3 != 0x887a0020) {
            if ((uint32_t)v3 != 0x88760870) {
                if ((int32_t)v3 >= 0 && shadow_0 != a1->f0x30_32) {
                    a1->f0x34_32 = 0;
                    ShowWindow(a1->f0x20_64, 11) /* likely */;
                    goto L_b19;
                }
                if (a1->f0x4c_32 != 0) {
                    v4 = (void *)a1->f0x38_64;
                    v5 = VCALL(v4, 8)(v4, a2 != 0, 1) /* likely */;
                    if ((uint32_t)v5 == 0x87a0001) {
                        v6 = (uint32_t)v5;
                        goto L_b11;
                    }
                    a1->f0x4c_32 = 0;
                }
                v7 = (void *)a1->f0x38_64;
                v5 = VCALL(v7, 8)(v7, a2 != 0, 0) /* likely */;
                v6 = (uint32_t)v5;
                if ((uint32_t)v5 == 0x87a0001) {
                L_b11:
                    if (a1->f0x48_32 == 0) {
                        a1->f0x4c_32 = 1;
                        a1->f0x48_32 = v5;
                        goto L_b14;
                    }
                }
                a1->f0x48_32 = v6;
                if (((uint32_t)(v6 + 0x7785fffb) & 0xfffffffd) != 0) {
                L_b14:
                    if ((uint32_t)v6 != 0x887a0020 && (uint32_t)v6 != 0x887a0006 && (uint32_t)v6 != 0x88760870) goto L_b19;
                }
                *(uint32_u *)&g_1425103d4 = *(uint32_u *)&g_1425103d4 | 2;
                v8 = *(uint8_t *)&g_1425103d0;
                *(uint8_t *)&g_1425103d0 = v8 == 0 ? 1 : v8;
                *(uint32_u *)(a1->f0x18_64 + 200) = 1;
                goto L_b19;
            }
        }
    }
    *(uint32_u *)&g_1425103d4 = *(uint32_u *)&g_1425103d4 | 4;
    v9 = *(uint8_t *)&g_1425103d0;
    *(uint8_t *)&g_1425103d0 = v9 == 0 ? 2 : v9;
    *(uint32_u *)(a1->f0x18_64 + 200) = 1;
L_b19:
    v10 = (void *)shadow_2;
    if (v10 != NULL) {
        VCALL(v10, 2)(v10) /* likely */;
    }
    return;
}
