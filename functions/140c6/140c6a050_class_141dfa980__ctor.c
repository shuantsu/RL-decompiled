/* class_141dfa980::class_141dfa980 @ 0x140c6a050
 * name: class_141dfa980::class_141dfa980 (vtable); C name class_141dfa980__ctor
 * 480 bytes, 14 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6a08c class_141ba3ad8::class_141ba3ad8
 *   0x140c6a134 lstrlenA (import)
 *   0x140c6a16b sub_14038f5c0
 *   0x140c6a187 MultiByteToWideChar (import)
 *   0x140c6a1c1 sub_1405674f0
 *   0x140c6a1ea sub_14038f780
 *   0x140c6a210 __security_check_cookie
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141ba70d8 g_141ba70d8 stored
 *   0x141dfa980 g_141dfa980 stored
 *   0x142312310 g_142312310 addr
 *   0x14231af80 g_14231af80 read|addr|indexed 8
 * constructor candidate of class_141dfa980 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141dfa980__ctor(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14055ef50_1; /* likely: accessed elsewhere (types.h) */

struct class_141dfa980; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64 */

struct s_140c6a050_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6a050_32) == 6, "");

struct s_140c6a050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6a050_33) == 48, "");

struct s_140c6a050_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6a050_34) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140c6a050 class_141dfa980__ctor (480 bytes)
// likely: the result (heuristic)
struct class_141dfa980 *class_141dfa980__ctor(struct class_141dfa980 *this, int32_t a2, struct s_14055ef50_1 *a3)
{
    struct s_140c6a050_32 *v1;
    uint64_t v2, v3, v7, v8;
    uint32_t v4, v9, v10, v12;
    void *v5, *v6, *v11;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_158[256];
    uint64_t local_58;

    local_170 = (uint64_t)a3;
    local_168 = (uint64_t)this;
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a3);
    this->vt = (void *)&g_141dfa980;
    this->f0x28_64 = (uint64_t)&g_141ba70d8;
    v1 = (void *)this + 288;
    v2 = 14;
    do {
        v1->f0x0_32 = 0;
        v1->f0x4_16 = 0;
        v1 = (void *)v1 + 6;
        v2 = v2 - 1;
    } while (v2 != 0);
    this->f0x118_64 = *(uint64_u *)(g_14231af80 + ((int64_t)a2 << 3));
    v3 = 0;
    v4 = 0;
    v5 = (void *)&g_142312310;
    do {
        if (*(int16_u *)(*(uint64_u *)(this->f0x118_64 + 40) + v3) < 0) goto continue_b12;
        v6 = (void *)this + ((uint64_t)v4 + 48) * 6;
        local_178 = (uint64_t)v6;
        v7 = *(uint64_u *)v5;
        if (v7 == 0) {
            local_58 = 0;
            v8 = 0;
        } else {
            v9 = (uint32_t)lstrlenA(v7) /* likely */;
            v10 = v9 + 1;
            if (v10 < 129) {
                v8 = (uint64_t)local_158;
            } else {
                v8 = sub_14038f5c0(mulhi_u64((uint64_t)v10 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v10 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, v7, v9, v8, v10) /* likely */;
            *(uint16_u *)(v8 + ((uint64_t)v9 << 1)) = 0;
            local_58 = v8;
            v6 = (void *)local_178;
        }
        sub_1405674f0(v6, *(uint64_u *)(local_170 + 24), v8);
        v11 = (void *)local_58;
        if (v11 == NULL) goto continue_b12;
        *(uint16_u *)v11 = 0;
        if (local_58 != (uint64_t)local_158) {
            sub_14038f780();
        }
    continue_b12:
        v12 = v4 + 1;
        v3 = v3 + 10;
        v4 = v12;
        v5 = v5 + 8;
    } while (v4 < 14);
    return this;
}
