/* class_141f24298::vf4 @ 0x1410aa6e0
 * name: class_141f24298::vf4 (vtable); C name class_141f24298__vf4
 * 519 bytes, 25 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410aa715 EnterCriticalSection (import)
 *   0x1410aa71f sub_1410ab6a0
 *   0x1410aa735 EnterCriticalSection (import)
 *   0x1410aa746 LeaveCriticalSection (import)
 *   0x1410aa75a (indirect)
 *   0x1410aa7ab (indirect)
 *   0x1410aa7f9 LeaveCriticalSection (import)
 *   0x1410aa87c sub_1410a99f0
 *   0x1410aa8d1 sub_1410a8e40
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24298 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141f24298 vtable_141f24298 [code]
 * interface:
 *   signature: i64@rax class_141f24298__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24298; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x58_64, f0x60_64, f0x78_32, f0x84_8, f0x85_8, f0x88_8, f0xa8_32, f0xb4_32, f0xb8_32, f0xbc_32, f0xc0_32, f0xc8_32, f0xcc_32, f0xea_8 */

struct s_1410aa6e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aa6e0_32) == 120, "");

// 0x1410aa6e0 class_141f24298__vf4 (519 bytes)
// likely: the result (heuristic)
uint64_t class_141f24298__vf4(struct class_141f24298 *this, void *a2, void *a3, void *a4, uint8_t a5)
{
    void *v1;
    uint64_t v2, v4, v6, v7, v8, v9, v11, v14;
    uint8_t v3, v16;
    uint32_t v5, v12, v13, v15;
    bool v10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    *(uint64_u *)a3 = 0;
    *(uint8_t *)a4 = 0;
    v1 = (void *)this + 48;
    *(uint64_u *)a2 = this->f0x28_64;
    EnterCriticalSection(v1) /* likely */;
    sub_1410ab6a0(this->f0x60_64);
    if (this->f0x85_8 != 0) {
        v2 = 0;
        LeaveCriticalSection(v1) /* likely */;
        return v2;
    }
    EnterCriticalSection(v1) /* likely */;
    v3 = this->f0x88_8;
    LeaveCriticalSection(v1) /* likely */;
    if (v3 == 0) {
        v2 = 0;
        LeaveCriticalSection(v1) /* likely */;
        return v2;
    }
    v4 = this->vt->vf14__purecall(this) /* likely */;
    v5 = this->f0xb8_32;
    if (v5 != 0 && v4 >= v5) {
        v4 = this->f0xb4_32;
    }
    v6 = this->f0x28_64;
    if (v6 != 0) {
        v6 = *(uint64_u *)v6;
    }
    v7 = this->f0xbc_32 + v4;
    v8 = v7 >= v6 ? v6 : v7;
    v9 = (uint32_t)v8 - (uint32_t)v4;
    v10 = v8 == v6;
    if (this->f0x78_32 != 2) {
        v11 = v5;
    } else {
        v11 = this->vt->vf9_Bytes(this) /* likely */;
        if (v9 + v4 > (uint32_t)v11) {
            v9 = (uint32_t)v11 - (uint32_t)v4;
        }
    }
    shadow_0 = v9;
    if ((uint32_t)v9 != 0) {
        v12 = this->f0xc0_32;
        v2 = sub_1410a99f0(this->f0x60_64, this, this->f0xa8_32, v4, v12 >= (uint32_t)v9 ? (uint32_t)v9 : v12, this->f0xcc_32, v10, a5, &shadow_0, &shadow_3, shadow_3);
        if (v2 == 0) {
            LeaveCriticalSection(v1) /* likely */;
            return v2;
        }
        *(uint64_u *)a3 = shadow_3;
        v13 = this->f0xb8_32;
        if (v4 >= v13) {
            v14 = shadow_0;
        } else {
            v14 = shadow_0;
            if (v4 + v14 > v13) {
                v15 = v13 - (uint32_t)v4;
                shadow_0 = v15;
                v14 = v15;
            }
        }
        this->f0xc8_32 = this->f0xc8_32 + (uint32_t)v14;
        sub_1410a8e40(this);
        this->f0x58_64 = *(uint64_u *)(this->f0x60_64 + 112);
        LeaveCriticalSection(v1) /* likely */;
        return v2;
    }
    this->f0x84_8 = v10;
    if (this->f0xea_8 == (uint8_t)v9 || v10 || this->f0x85_8 != (uint8_t)v9) {
        v16 = 0;
    } else {
        v16 = 1;
    }
    this->f0x88_8 = v16;
    v2 = 0;
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
