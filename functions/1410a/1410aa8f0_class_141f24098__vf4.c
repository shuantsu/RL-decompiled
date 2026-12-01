/* class_141f24098::vf4 @ 0x1410aa8f0
 * name: class_141f24098::vf4 (vtable); C name class_141f24098__vf4
 * 632 bytes, 27 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410aa91e EnterCriticalSection (import)
 *   0x1410aa928 sub_1410ab6a0
 *   0x1410aa93e EnterCriticalSection (import)
 *   0x1410aa94f LeaveCriticalSection (import)
 *   0x1410aa9d5 (indirect)
 *   0x1410aaa02 EnterCriticalSection (import)
 *   0x1410aaa0e (indirect)
 *   0x1410aaa2f sub_1410abb20
 *   0x1410aaa44 sub_1410a9d70
 *   0x1410aaa4d LeaveCriticalSection (import)
 *   0x1410aaa59 LeaveCriticalSection (import)
 *   0x1410aaaa0 sub_1410a9960
 *   0x1410aab16 LeaveCriticalSection (import)
 *   0x1410aab52 sub_1410a8a10
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24098 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141f24098 vtable_141f24098 [code]
 * interface:
 *   signature: i64@rax class_141f24098__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24098; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x58_64, f0x60_64, f0x78_32, f0x7c_32, f0x85_8, f0x88_8, f0x98_64, f0xa8_64, f0xb0_32, f0xc0_32, f0xe8_64, f0xf0_64 */

struct s_1410aa8f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[952];
    uint32_t f0x430_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aa8f0_32) == 1076, "");

struct s_1410aa8f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aa8f0_33) == 16, "");

struct s_1410aa8f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410aa8f0_34 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct class_3576 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aa8f0_34) == 40, "");

struct s_1410aa8f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1410aa8f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aa8f0_35) == 72, "");

struct s_1410aa8f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410aa8f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aa8f0_36) == 24, "");

// 0x1410aa8f0 class_141f24098__vf4 (632 bytes)
// likely: the result (heuristic)
uint64_t class_141f24098__vf4(struct class_141f24098 *this, void *a2, void *a3, void *a4)
{
    void *v1, *v5, *v17;
    struct s_1410aa8f0_34 *v2;
    uint8_t v3, v24;
    uint32_t v4, v6, v8, v9, v10, v15, v21, v23;
    struct s_1410aa8f0_32 *v7, *v16;
    uint64_t v11, v12, v13, v14, v19, v22;
    struct s_1410aa8f0_33 *v18;
    struct s_1410aa8f0_35 *v20;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    *(uint64_u *)a3 = 0;
    v1 = (void *)this + 48;
    *(uint8_t *)a4 = 0;
    EnterCriticalSection(v1) /* likely */;
    sub_1410ab6a0(this->f0x60_64);
    if (this->f0x85_8 != 0) {
        v2 = NULL;
        LeaveCriticalSection(v1) /* likely */;
        return (uint64_t)v2;
    }
    EnterCriticalSection(v1) /* likely */;
    v3 = this->f0x88_8;
    LeaveCriticalSection(v1) /* likely */;
    if (v3 == 0) {
        v2 = NULL;
        LeaveCriticalSection(v1) /* likely */;
        return (uint64_t)v2;
    }
    *(uint64_u *)a2 = this->f0x28_64;
    v4 = this->f0xc0_32;
    v5 = (void *)(v4 + this->f0x98_64);
    v6 = this->f0xb0_32 - v4;
    v7 = (struct s_1410aa8f0_32 *)this->f0x60_64;
    shadow_0 = 0;
    v8 = v7->f0x430_32;
    v9 = v6 <= v8 ? v6 : v8;
    v10 = this->f0x7c_32;
    local_48 = v9;
    if (v10 != 0) {
        v11 = v9;
    } else {
        v12 = this->f0x28_64;
        if (v12 != 0) {
            v12 = *(uint64_u *)v12;
        }
        v13 = v9 + (uint64_t)v5;
        v14 = v13 >= v12 ? v12 : v13;
        v11 = (uint32_t)v14 - (uint32_t)(uint64_t)v5;
        shadow_0 = v14 == v12;
        if (this->f0x78_32 == 2) {
            v15 = (uint32_t)this->vt->vf9_Bytes(this) /* likely */;
            if (v11 + (uint64_t)v5 > v15) {
                v11 = v15 - (uint32_t)(uint64_t)v5;
            }
        }
    }
    v16 = (struct s_1410aa8f0_32 *)this->f0x60_64;
    shadow_3 = this->f0xc0_32;
    v17 = (void *)v16 + 24;
    EnterCriticalSection(v17) /* likely */;
    v2 = (struct s_1410aa8f0_34 *)VCALL(v16, 6)(v16) /* likely */;
    if (v2 != NULL) {
        if (this->f0xa8_64 == 0) {
            local_40 = (uint64_t)&this->f0x98_64;
            v18 = (void *)this + 152;
        } else {
            sub_1410abb20((void *)v16 + 192, (void *)this + 152, &local_40);
            v18 = (struct s_1410aa8f0_33 *)local_40;
            if (v18 == NULL) {
                sub_1410a9d70(v16, v2);
                LeaveCriticalSection(v17) /* likely */;
                v2 = NULL;
                LeaveCriticalSection(v1) /* likely */;
                return (uint64_t)v2;
            }
        }
        v19 = shadow_3 + v18->f0x8_64;
        v20 = (struct s_1410aa8f0_35 *)sub_1410a9960(v16, this, v19, v5, local_48, (uint32_t)v11);
        *(ptr_u *)(local_40 + 16) = v20;
        v21 = shadow_3;
        v2->f0x14_32 = v2->f0x14_32 & 0xfffffff8;
        v2->f0x8_64 = local_40;
        v2->f0x10_32 = v21;
        v22 = v20->f0x40_64;
        if (v22 != 0) {
            v2->f0x18_64 = v22;
            v20->f0x40_64 = (uint64_t)v2;
        } else {
            v20->f0x40_64 = (uint64_t)v2;
            v2->f0x18_64 = v22;
        }
        v2->f0x0_64 = 0;
        if (this->f0xf0_64 != 0) {
            *(ptr_u *)this->f0xe8_64 = v2;
        } else {
            this->f0xf0_64 = (uint64_t)v2;
        }
        this->f0xe8_64 = (uint64_t)v2;
        v2->f0x20_64 = (uint64_t)this;
        LeaveCriticalSection(v17, __noarg, v19, v5) /* likely */;
        *(ptr_u *)shadow_2 = v20;
        v23 = this->f0xc0_32 + (uint32_t)v11;
        v24 = shadow_0;
        this->f0xc0_32 = v23;
        if (v24 != 0 || v23 == this->f0xb0_32) {
            sub_1410a8a10(this, 0, 1);
        }
        this->f0x58_64 = *(uint64_u *)(this->f0x60_64 + 112);
        LeaveCriticalSection(v1) /* likely */;
        return (uint64_t)v2;
    }
    LeaveCriticalSection(v17) /* likely */;
    v2 = NULL;
    LeaveCriticalSection(v1) /* likely */;
    return (uint64_t)v2;
}
