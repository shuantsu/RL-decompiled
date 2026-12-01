/* sub_1413bd810 @ 0x1413bd810
 * 892 bytes, 43 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bd85e EnterCriticalSection (import)
 *   0x1413bd86f sub_1413bdcd0
 *   0x1413bd87f sub_1413bdcd0
 *   0x1413bd88b LeaveCriticalSection (import)
 *   0x1413bd8ad sub_14137f310
 *   0x1413bd918 sub_1413b3cb0
 *   0x1413bd955 sub_14135e3e0
 *   0x1413bd993 sub_141373e20
 *   0x1413bd9b9 (indirect)
 *   0x1413bd9dc (indirect)
 *   0x1413bda29 (indirect)
 *   0x1413bda3b sub_14137f310
 *   0x1413bda43 sub_1413b3ae0
 *   0x1413bda5e sub_1413bb740
 *   0x1413bda7e sub_14137f310
 *   0x1413bda8b sub_1413b9e40
 *   0x1413bdad3 sub_1413bd530
 *   0x1413bdb0c sub_1413becd0
 *   0x1413bdb16 sub_1413c1780
 *   0x1413bdb2e sub_1413be5f0
 *   0x1413bdb43 sub_1413becd0
 *   0x1413bdb53 sub_1413bb740
 *   0x1413bdb60 sub_1413b9e40
 *   0x1413bdb7a __security_check_cookie
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142010008 "  ShowFrame\n"
 *   0x142010020 "Loader - Stream-end tag hit, but not at the end of the file ..."
 * globals:
 *   0x1423a14a0 g_1423a14a0 read|addr|indexed 8
 *   0x1423a1780 g_1423a1780 read|addr|indexed 8
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200fc90 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413bd810(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010360; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x2c4_32, f0x3b8_32, f0x400_64, f0x418_64 */

struct s_1413bd810_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413be5f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd810_2) == 64, "");

struct class_14200fc90; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x70_32, f0x74_32, f0xe8_32, f0xec_8, f0xf0_32, f0xf8_64 */

struct s_1413bd810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd810_32) == 88, "");

struct s_1413bd810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd810_33) == 48, "");

struct s_1413be5f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413bd810 sub_1413bd810 (892 bytes)
// likely: that there is no result (heuristic)
void sub_1413bd810(struct class_14200fc90 *this, struct class_142010360 *a2, struct s_1413bd810_2 *a3)
{
    struct s_1413bd810_32 *v1;
    void *v2, *v15, *v16, *v17, *v19;
    int32_t v3, v8, v9, v22;
    uint32_t v4, v10, v12, v13, v14, v18, v20;
    uint8_t v5;
    struct s_1413be5f0_0 *v6;
    uint64_t v7, v11, v21;
    uint8_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_1413bd810_32 *)a2->f0x418_64;
    local_78 = (uint64_t)a3;
    if (v1 == NULL) {
        v1 = (void *)a2 + 80;
    }
    v2 = (void *)this + 400;
    EnterCriticalSection(v2) /* likely */;
    sub_1413bdcd0((void *)this + 440, this->f0x74_32);
    sub_1413bdcd0((void *)this + 464, this->f0x74_32);
    LeaveCriticalSection(v2) /* likely */;
    sub_14137f310();
    this->f0xf0_32 = 0;
    local_88 = 0;
    v3 = this->f0x50_32 / 30;
    local_80 = v3 < 8192 ? 8192 : v3;
    if (v1->f0x54_32 - v1->f0x50_32 + v1->f0x4c_32 < a2->f0x2c4_32) {
        v4 = 0;
        v5 = 0;
        for (;;) {
            if (this->f0xec_8 != 0) {
                sub_1413c1780(a2);
                if (a3 != NULL) {
                    v6 = (struct s_1413be5f0_0 *)a3->f0x38_64;
                    if (v6 != NULL) {
                        sub_1413be5f0(v6, 3);
                    }
                }
                sub_1413becd0(this, this->f0xe8_32, 3);
                return;
            }
            v7 = sub_1413b3cb0(v1, &local_50);
            v8 = local_48;
            v9 = v4 + v8;
            local_84 = v9;
            if (v5 == 0 || (this->f0xe8_32 != 1 && v9 <= (int32_t)local_80 && v8 < 8193)) {
                v10 = v8;
            } else {
                sub_14135e3e0(this->f0xf8_64 + 56);
                v10 = local_48;
                local_88 = 0;
                local_84 = 0;
            }
            v11 = *(uint64_u *)(a2->f0x18_64 + 40);
            local_58 = v11;
            if (v11 != 0) {
                v12 = local_44;
                v13 = local_4c;
                v14 = local_50;
                sub_141373e20(&local_70, (void *)this + 72);
                v15 = (void *)local_58;
                local_68 = v14;
                local_64 = v13;
                local_60 = v10;
                local_5c = v12;
                VCALL(v15, 2)(v15, &local_70, 0) /* likely */;
                v16 = (void *)(local_70 & 0xfffffffffffffffc);
                v17 = v16 + 8;
                v18 = *(uint32_u *)v17;
                *(uint32_u *)v17 = v18 - 1;
                if (v18 == 1) {
                    v19 = *(ptr_u *)&g_14251f348;
                    VCALL(v19, 12)(v19, v16) /* likely */;
                }
                a3 = (struct s_1413bd810_2 *)local_78;
            }
            if ((uint32_t)v7 != 1) {
                if ((uint32_t)v7 > 91) {
                    v20 = (uint32_t)v7 - 1000;
                    if (v20 > 9) {
                        v21 = 0;
                    } else {
                        v21 = *(uint64_u *)(g_1423a1780 + ((uint64_t)v20 << 3));
                    }
                } else {
                    v21 = *(uint64_u *)(g_1423a14a0 + ((uint64_t)(uint32_t)v7 << 3));
                }
                if (v21 == 0) {
                    sub_14137f310();
                } else {
                    ((fn_t)v21)(a2, &local_50) /* likely */;
                }
            }
            sub_1413b3ae0(v1);
            this->f0xf0_32 = this->f0xf0_32 + 1;
            if ((uint32_t)v7 != 1) {
                if ((uint32_t)v7 == 0 && v1->f0x54_32 - v1->f0x50_32 + v1->f0x4c_32 != a2->f0x2c4_32) {
                    sub_1413bd530(v1, "Loader - Stream-end tag hit, but not at the end of the file yet; stopping for safety") /* likely */;
                    break;
                }
                v5 = local_88;
            } else {
                if ((uint8_t)sub_1413bb740(this, a2, 0) == 0) {
                    return;
                }
                local_88 = v7;
                v5 = v7;
                sub_14137f310();
                if (a3 != NULL) {
                    sub_1413b9e40(a3);
                }
            }
            if (v1->f0x54_32 - v1->f0x50_32 + v1->f0x4c_32 >= a2->f0x2c4_32) break;
            v4 = local_84;
        }
    }
    v22 = a2->f0x3b8_32;
    if (*(uint64_u *)((void *)a2 + (int64_t)v22 * 24 + 976) == 0 && (v22 != 0 || a2->f0x400_64 == 0)) {
        sub_1413becd0(this, this->f0xe8_32, 2);
        return;
    }
    sub_1413bb740(this, a2, 1);
    if (a3 == NULL) {
        return;
    }
    sub_1413b9e40(a3);
    return;
}
