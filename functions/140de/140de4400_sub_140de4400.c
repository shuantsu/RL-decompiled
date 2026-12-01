/* sub_140de4400 @ 0x140de4400
 * 571 bytes, 26 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de4442 (indirect)
 *   0x140de4474 (indirect)
 *   0x140de4490 (indirect)
 *   0x140de44d2 (indirect)
 *   0x140de450b (indirect)
 *   0x140de452f sub_1403963c0
 *   0x140de454f sub_1403963c0
 *   0x140de458e sub_140e337c0
 *   0x140de45b2 sub_140e337c0
 *   0x140de45d8 (indirect)
 *   0x140de4617 sub_140e1c760
 *   0x140de4627 sub_140e0fae0
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e4e9a0 u"AssignTeams: TestPlayers is empty"
 *   0x141e4e9f0 u"AssignTeams: TestPlayers is greater than teamsize"
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de4400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de4400_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4400_1) == 48, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140de4400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4400_32) == 185, "");

// 0x140de4400 sub_140de4400 (571 bytes)
// likely: that there is no result (heuristic)
void sub_140de4400(void *a1, struct s_140de4400_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v8, *v11, *v12, *v19;
    uint64_t v2, v4, v6, v7, v9, v15, v18, v21;
    bool v10;
    uint32_t v13, v14, v20;
    int32_t v16;
    struct s_140de4400_32 *v17;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    local_48 = 0;
    local_40 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_48;
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v10 = shadow_1 != 0;
    shadow_1 = v10;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 != 65) {
        v13 = v10;
    } else {
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
        v13 = shadow_1;
    }
    v14 = shadow_2;
    v15 = v7 + 8;
    v16 = *(uint32_u *)v15;
    if (v16 != 0) {
        if (v16 <= (int32_t)(v14 << 1)) {
            v17 = *(ptr_u *)v7;
            v18 = (int64_t)v16 * 272 + (uint64_t)v17;
            while ((uint64_t)v17 != v18) {
                v19 = (void *)v17->f0xb0_64;
                if (v19 != NULL) {
                    if (v13 == 0) {
                        v17->f0xb8_8 = (uint8_t)VCALL(v19, 84)(v19) /* likely */;
                    }
                } else if ((uint32_t)sub_140e337c0(a1 + 248, v17, shadow_3) == 0) {
                    if ((uint32_t)sub_140e337c0(a1 + 264, v17, shadow_3) == 0) {
                        if (v13 == 0) {
                            v17->f0xb8_8 = 255;
                        }
                    } else {
                        v17->f0xb8_8 = 1;
                    }
                } else {
                    v17->f0xb8_8 = 0;
                }
                v17 = (void *)v17 + 272;
            }
            if (*(uint32_u *)v15 != 1) {
                v20 = (uint32_t)sub_140e1c760(v14, v7);
            } else {
                v21 = *(uint64_u *)v7 + 184;
                if (*(uint8_t *)v21 == 255) {
                    *(uint8_t *)v21 = 0;
                }
                v20 = 1;
            }
        } else {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"AssignTeams: TestPlayers is greater than teamsize") /* likely */;
            v20 = 0;
        }
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"AssignTeams: TestPlayers is empty") /* likely */;
        v20 = 0;
    }
    *(uint32_u *)a3 = v20;
    sub_140e0fae0(&local_48);
    return;
}
