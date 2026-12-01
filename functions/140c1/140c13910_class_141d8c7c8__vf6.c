/* class_141d8c7c8::vf6 @ 0x140c13910
 * name: class_141d8c7c8::vf6 (vtable); C name class_141d8c7c8__vf6
 * 435 bytes, 14 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c13936 (indirect)
 *   0x140c13957 sub_140396550
 *   0x140c1397b sub_14119c1d0
 *   0x140c1398b sub_1411e5bc0
 *   0x140c139d9 lstrlenW (import)
 *   0x140c139fc sub_14038f5c0
 *   0x140c13a0c memset (import)
 *   0x140c13a33 WideCharToMultiByte (import)
 *   0x140c13a5a sub_1411e5b30
 *   0x140c13a93 sub_14038f780
 *   0x140c13ab3 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7a440 u"SSL_new returned NULL in FSecureSocket::Connect"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d8c7c8 (slot 6, overrides sub_140c13ad0) [likely]
 * vtable slots:
 *   slot 6 of 0x141d8c7c8 vtable_141d8c7c8 [code]
 * interface:
 *   signature: i32@rax class_141d8c7c8__vf6(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c7c8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_140c13910_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c13910_2) == 12, "");

struct s_14119c1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e5bc0_0; /* likely: accessed elsewhere (types.h) */

// 0x140c13910 class_141d8c7c8__vf6 (435 bytes)
// likely: the result (heuristic)
int32_t class_141d8c7c8__vf6(struct class_141d8c7c8 *this, uint64_t a2, struct s_140c13910_2 *a3)
{
    uint64_t v1, v6, v7, v8, v10;
    struct s_14119c1d0_0 *v2;
    struct s_1411e5bc0_0 *v3;
    uint32_t v4, v9, v12;
    bool v5;
    void *v11;
    uint32_t local_d8;
    uint8_t local_d4[132];
    uint64_t local_50;

    v1 = this->vt->vf5__purecall(this) /* likely */;
    v2 = (struct s_14119c1d0_0 *)this->f0x28_64;
    if (v2 != NULL) {
        v3 = (struct s_1411e5bc0_0 *)sub_14119c1d0(v2);
        sub_1411e5bc0(v3, 4);
        v4 = a3->f0x8_32;
        local_d8 = 0;
        v5 = v4 == 0;
        if (v5) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = a3->f0x0_64;
            if (v6 == 0) {
                local_50 = 0;
                v7 = 0;
                goto L_b9;
            }
        }
        v8 = lstrlenW(v6, 4) /* likely */;
        v9 = (v8 << 1) + 2;
        if (v9 < 129) {
            v7 = (uint64_t)local_d4;
        } else {
            v7 = sub_14038f5c0(v9) /* likely */;
        }
        memset(v7, 0, v9) /* likely */;
        WideCharToMultiByte(local_d8, 0, v6, (uint32_t)v8, v7, v9, 0, 0) /* likely */;
        local_50 = v7;
    L_b9:
        v10 = sub_1411e5b30(v3, v7, (int64_t)(int32_t)(v5 ? 0 : v4 - 1));
        v11 = (void *)local_50;
        if (v11 != NULL) {
            *(uint8_t *)v11 = 0;
            if (local_50 != (uint64_t)local_d4) {
                sub_14038f780();
            }
        }
        v12 = (uint32_t)v10 == 0 ? 0 : (uint32_t)v1;
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"SSL_new returned NULL in FSecureSocket::Connect") /* likely */;
        v12 = 0;
    }
    return v12;
}
