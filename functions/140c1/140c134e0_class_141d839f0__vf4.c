/* class_141d839f0::vf4 @ 0x140c134e0
 * name: class_141d839f0::vf4 (vtable); C name class_141d839f0__vf4
 * 567 bytes, 23 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1352d sub_140c1d5e0
 *   0x140c1355d sub_1403963c0
 *   0x140c135bf lstrlenW (import)
 *   0x140c135e8 sub_14038f5c0
 *   0x140c135f8 memset (import)
 *   0x140c13622 WideCharToMultiByte (import)
 *   0x140c13649 (indirect)
 *   0x140c13673 sub_14038f780
 *   0x140c1368c (indirect)
 *   0x140c136b4 sub_1403963c0
 *   0x140c136c0 ordinal_9 (import)
 *   0x140c136d7 (indirect)
 *   0x140c136e4 sub_140324820
 *   0x140c136f7 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7b530 u"FSocket::Connect GetHostAndPort failed, expected address '%s..."
 *   0x141d7b5f0 u"FSocket::Connect GetHostByName failed to resolve '%s', error..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141d839f0 (slot 4, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 4 of 0x141d839f0 vtable_141d839f0 [code]
 *   slot 4 of 0x141d83c60 vtable_141d83c60 [code]
 *   slot 4 of 0x141d8c7c8 vtable_141d8c7c8 [code]
 *   slot 4 of 0x141e18800 vtable_141e18800 [code]
 *   slot 4 of 0x141e18988 vtable_141e18988 [code]
 * interface:
 *   signature: i32@rax class_141d839f0__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c134e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c134e0_1) == 12, "");

struct class_141d839f0; /* likely: a class, its layout is in types.h */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c134e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c134e0_32) == 96, "");

// 0x140c134e0 class_141d839f0__vf4 (567 bytes)
// likely: the result (heuristic)
int32_t class_141d839f0__vf4(struct class_141d839f0 *this, struct s_140c134e0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v9, v13, v14, v15;
    void *v3, *v10, *v12;
    uint32_t v8, v11;
    uint32_t local_118;
    uint16_t local_114;
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[16];
    uint32_t local_d8;
    uint8_t local_d4[132];
    uint64_t local_50;

    local_100 = (uint64_t)this;
    local_110 = 0;
    *(uint64_u *)local_108 = 0;
    v1 = sub_140c1d5e0(a2, &local_110, &local_114);
    v2 = local_110;
    if ((uint32_t)v1 != 0) {
        *(uint128_u *)local_f0 = 0;
        *(uint16_u *)local_f0 = 2;
        v3 = *(ptr_u *)&g_14250ade0;
        v4 = *(uint64_u *)(*(uint64_u *)v3 + 88);
        local_f8 = v4;
        local_d8 = 0;
        if (*(uint32_u *)local_108 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            if (v2 == 0) {
                local_50 = 0;
                v6 = 0;
                goto L_b12;
            }
            v5 = v2;
        }
        v7 = lstrlenW(v5) /* likely */;
        local_118 = v7;
        v8 = (v7 << 1) + 2;
        if (v8 < 129) {
            v6 = (uint64_t)local_d4;
        } else {
            v6 = sub_14038f5c0(v8) /* likely */;
        }
        memset(v6, 0, v8) /* likely */;
        WideCharToMultiByte(local_d8, 0, v5, local_118, v6, v8, 0, 0) /* likely */;
        local_50 = v6;
        v4 = local_f8;
        v3 = *(ptr_u *)&g_14250ade0;
        this = (struct class_141d839f0 *)local_100;
    L_b12:
        v9 = ((fn_t)v4)(v3, v6, local_f0) /* likely */;
        v10 = (void *)local_50;
        if (v10 != NULL) {
            *(uint8_t *)v10 = 0;
            if (local_50 != (uint64_t)local_d4) {
                sub_14038f780();
            }
        }
        if ((uint32_t)v9 == 0) {
            *(uint16_u *)&local_f0[2] = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(local_114) /* likely */;
            v11 = (uint32_t)this->vt->vf5__purecall(this) /* likely */;
        } else {
            v12 = *(ptr_u *)&g_14250ade0;
            v13 = VCALL(v12, 18)(v12, 0xffffffff) /* likely */;
            if (a2->f0x8_32 == 0) {
                v14 = (uint64_t)&g_141a682c0;
            } else {
                v14 = a2->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FSocket::Connect GetHostByName failed to resolve '%s', error=%d %s", v14, (uint32_t)v9, v13) /* likely */;
            v11 = 0;
        }
    } else {
        if (a2->f0x8_32 == (uint32_t)v1) {
            v15 = (uint64_t)&g_141a682c0;
        } else {
            v15 = a2->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FSocket::Connect GetHostAndPort failed, expected address '%s' to be formatted as Host:Port", v15) /* likely */;
        v11 = 0;
    }
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return v11;
}
