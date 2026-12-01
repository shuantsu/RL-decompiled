/* sub_1410a71b0 @ 0x1410a71b0
 * 474 bytes, 36 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a71ce class AK::StreamMgr::IAkFileLocationResolver* AK::StreamMgr::GetFileLocationResolver(void)
 *   0x1410a71ff (indirect)
 *   0x1410a7230 EnterCriticalSection (import)
 *   0x1410a72d8 LeaveCriticalSection (import)
 *   0x1410a72f8 sub_1410a3e00
 *   0x1410a731f EnterCriticalSection (import)
 *   0x1410a7341 sub_1410ab4d0
 *   0x1410a734a LeaveCriticalSection (import)
 *   0x1410a7360 sub_1410ab950
 *   0x1410a7369 LeaveCriticalSection (import)
 * structure: 19 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23c00 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1410a71b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23c00; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x60_64, f0x78_32, f0x7c_32, f0x86_8, f0x88_8 */

struct s_1410a71b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1410a71b0_33 * */
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64; /* struct s_1410a71b0_33 * */
    uint8_t _pad_0x98[928];
    uint32_t f0x438_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a71b0_32) == 1084, "");

struct s_1410a71b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1410a71b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a71b0_33) == 32, "");

struct s_1410a71b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[89];
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[14];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a71b0_34) == 108, "");

// 0x1410a71b0 sub_1410a71b0 (474 bytes)
// likely: the result (heuristic)
uint64_t sub_1410a71b0(struct class_141f23c00 *this)
{
    void *v1, *v8, *v17;
    struct s_1410a71b0_32 *v2, *v7, *v16, *v19;
    uint32_t v3, v5, v6;
    uint64_t v4, v11;
    struct s_1410a71b0_33 *v9, *v10, *v12, *v13, *v14, *v15;
    struct s_1410a71b0_34 *v18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x7c_32 != 2) {
        return 31;
    }
    if (this->f0x20_64 == 0) {
        return 31;
    }
    v1 = (void *)AK__StreamMgr__GetFileLocationResolver();
    v2 = (struct s_1410a71b0_32 *)this->f0x60_64;
    if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        v3 = v2->f0x438_32;
    }
    shadow_0 = v3;
    v4 = VCALL(v1, 1)(v1, this->f0x20_64, &shadow_0) /* likely */;
    if ((uint32_t)v4 != 0) {
        if ((uint32_t)v4 != 1) {
            return v4;
        }
        v5 = shadow_0;
        if (v5 == -1) {
            return 0;
        }
        v6 = v5;
    } else {
        if (shadow_0 == (uint32_t)v4) {
            return 0;
        }
        shadow_0 = 0;
        v6 = 0;
    }
    v7 = (struct s_1410a71b0_32 *)this->f0x60_64;
    if (v7 != NULL) {
        v8 = (void *)v7 + 152;
        EnterCriticalSection(v8) /* likely */;
        if (this->f0x78_32 != 2) {
            v9 = (struct s_1410a71b0_33 *)v7->f0x80_64;
            if (v9 == NULL) {
                v10 = NULL;
                v11 = __clobbered_r8;
            } else {
                v10 = v9;
                v12 = NULL;
                while ((void *)v10 != this) {
                    v13 = (struct s_1410a71b0_33 *)v10->f0x18_64;
                    if (v13 == NULL) {
                        v11 = __clobbered_r8;
                        goto L_b28;
                    }
                    v12 = v10;
                    v10 = v13;
                }
                v11 = v10->f0x18_64;
                if (v10 != v9) {
                    v12->f0x18_64 = v11;
                    v10 = v12;
                } else {
                    v7->f0x80_64 = v11;
                    v10 = v12;
                }
            }
        } else {
            v9 = (struct s_1410a71b0_33 *)v7->f0x90_64;
            if (v9 == NULL) {
                v10 = NULL;
                v11 = __clobbered_r8;
            } else {
                v10 = v9;
                v14 = NULL;
                while ((void *)v10 != this) {
                    v15 = (struct s_1410a71b0_33 *)v10->f0x18_64;
                    if (v15 == NULL) {
                        v11 = __clobbered_r8;
                        goto L_b28;
                    }
                    v14 = v10;
                    v10 = v15;
                }
                v11 = v10->f0x18_64;
                if (v10 != v9) {
                    v14->f0x18_64 = v11;
                    v10 = v14;
                } else {
                    v7->f0x90_64 = v11;
                    v10 = v14;
                }
            }
        }
    L_b28:
        this->f0x18_64 = 0;
        LeaveCriticalSection(v8, v10, v11, v9) /* likely */;
        v6 = shadow_0;
        this->f0x60_64 = 0;
    }
    *(uint32_u *)(this->f0x20_64 + 104) = v6;
    v16 = (struct s_1410a71b0_32 *)sub_1410a3e00(this, shadow_0);
    this->f0x60_64 = (uint64_t)v16;
    if (v16 == NULL) {
        return 14;
    }
    v17 = (void *)this + 48;
    EnterCriticalSection(v17) /* likely */;
    v18 = (struct s_1410a71b0_34 *)this->f0x20_64;
    v19 = (struct s_1410a71b0_32 *)this->f0x60_64;
    this->f0x88_8 = 1;
    this->f0x86_8 = 1;
    if (v18->f0x59_8 == 0) {
        sub_1410ab950(v19);
        LeaveCriticalSection(v17) /* likely */;
        return 1;
    }
    sub_1410ab4d0(v19);
    LeaveCriticalSection(v17) /* likely */;
    return 1;
}
