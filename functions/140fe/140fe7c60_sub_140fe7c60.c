/* sub_140fe7c60 @ 0x140fe7c60
 * 528 bytes, 31 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe7cb7 EnterCriticalSection (import)
 *   0x140fe7d07 sub_140fed730
 *   0x140fe7d4a void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fe7e29 sub_140fee0f0
 *   0x140fe7e48 LeaveCriticalSection (import)
 * structure: 15 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140fe7c60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32 */

struct s_140fe7c60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe7c60_32) == 12, "");

struct s_140fe7c60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fe7c60_34 * */
    uint64_t f0x8_64; /* struct s_140fe7c60_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe7c60_33) == 24, "");

struct s_140fe7c60_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[2];
            uint8_t f0x16_8;
            uint8_t _pad_0x17[1];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe7c60_34) == 32, "");

struct s_140fe7c60_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fe7c60_35 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe7c60_35) == 12, "");

struct s_140fee0f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fe7c60 sub_140fe7c60 (528 bytes)
// likely: the result (heuristic)
int32_t sub_140fe7c60(struct class_141f1a6b8 *this, void *a2, uint32_t a3)
{
    bool v1;
    void *v2, *v6, *v15;
    uint32_t v3, v5, v8, v10, v13, v14, v16, v17, v20;
    struct s_140fe7c60_32 *v4;
    struct s_140fe7c60_33 *v7;
    uint64_t v9, v12;
    struct s_140fe7c60_34 *v11;
    struct s_140fe7c60_35 *v18;
    struct s_140fee0f0_0 *v19;
    uint64_t local_48;

    if (a2 == NULL) {
        return 31;
    }
    v1 = a3 == 0;
    if (v1) {
        return 1;
    }
    v2 = (void *)this + 96;
    EnterCriticalSection(v2) /* likely */;
    if (v1) {
        v3 = 1;
        LeaveCriticalSection(v2) /* likely */;
        return v3;
    }
    local_48 = (uint64_t)&this->f0x88_64;
    v4 = a2 + 8;
    v5 = 0;
    for (;;) {
        if (v4->f0x0_64 != 0) {
            if (v4->f0x8_32 != 0) {
                v6 = (void *)v4 - 8;
                v7 = (struct s_140fe7c60_33 *)sub_140fed730((void *)this + 136, *(uint32_u *)v6);
                if (v7 == NULL) {
                    v3 = 52;
                    goto L_b17;
                }
                v7->f0x10_32 = *(uint32_u *)v6;
                v8 = v7->f0x14_32;
                v7->f0x14_32 = (((v8 + 1) ^ v8) & 0x3fffffff) ^ v8;
                v9 = v4->f0x0_64;
                v10 = v4->f0x8_32;
                v11 = (struct s_140fe7c60_34 *)AK__MemoryMgr__Malloc(16, 32) /* likely */;
                if (v11 == NULL) {
                    v3 = 52;
                    goto L_b17;
                }
                v11->f0x0_64 = 0;
                v11->f0x8_64 = 0;
                v11->f0x10_64 = 0;
                v11->f0x18_64 = 0;
                v12 = v7->f0x8_64;
                if (v12 != 0) {
                    v11->f0x0_64 = v12;
                    v7->f0x8_64 = (uint64_t)v11;
                } else {
                    v7->f0x8_64 = (uint64_t)v11;
                    v7->f0x0_64 = (uint64_t)v11;
                    v11->f0x0_64 = 0;
                }
                v13 = v5 + 1;
                v11->f0x8_64 = v9;
                v11->f0x10_32 = v10;
                v11->f0x16_8 = 3;
                if (v13 < a3) goto continue_140fe7daa;
                v3 = 1;
                break;
            }
        }
        v3 = 31;
        goto L_b17;
    continue_140fe7daa:
        v4 = (void *)v4 + 24;
        v5 = v13;
    }
    LeaveCriticalSection(v2) /* likely */;
    return v3;
L_b17:
    v14 = 0;
    v15 = a2;
    for (;;) {
        v16 = this->f0x90_32;
        if (v16 == 0) goto continue_b26;
        v17 = *(uint32_u *)v15;
        v18 = *(ptr_u *)(this->f0x88_64 + ((uint64_t)(v17 % v16) << 3));
        while (v18 != NULL) {
            if (v18->f0x8_32 == v17) {
                v19 = (void *)v18 + 16;
                goto L_b24;
            }
            v18 = (struct s_140fe7c60_35 *)v18->f0x0_64;
        }
        v19 = NULL;
    L_b24:
        if (v19 != NULL) {
            sub_140fee0f0(v19, a2 + (uint64_t)v14 * 24);
        }
    continue_b26:
        v20 = v14 + 1;
        if (v20 > v5) {
            LeaveCriticalSection(v2) /* likely */;
            return v3;
        }
        v14 = v20;
        v15 = v15 + 24;
    }
}
