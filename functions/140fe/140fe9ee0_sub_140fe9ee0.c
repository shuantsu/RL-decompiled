/* sub_140fe9ee0 @ 0x140fe9ee0
 * 703 bytes, 36 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe9f27 EnterCriticalSection (import)
 *   0x140fe9f49 sub_140fed820
 *   0x140fea001 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x140fea015 LeaveCriticalSection (import)
 *   0x140fea032 sub_140fe4300
 *   0x140fea05f sub_140fe4830
 *   0x140fea099 sub_140fe4360
 *   0x140fea0d7 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x140fea0f5 memcpy (import)
 *   0x140fea10c sub_140fe4300
 *   0x140fea11d EnterCriticalSection (import)
 *   0x140fea138 sub_140fe7b10
 *   0x140fea14e void AK::MemoryMgr::Free(int, void*)
 *   0x140fea15d sub_140fece70
 *   0x140fea172 LeaveCriticalSection (import)
 * structure: 17 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140fe9ee0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

struct s_140fe9ee0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[13];
            uint16_t f0x1a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe9ee0_1) == 28, "");

struct s_140fe9ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fe9ee0_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe9ee0_32) == 24, "");

struct s_140fe9ee0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fe9ee0_33 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2];
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe9ee0_33) == 23, "");

struct s_140fe4300_0; /* likely: accessed elsewhere (types.h) */

// 0x140fe9ee0 sub_140fe9ee0 (703 bytes)
// likely: the result; the types of 1 variable (heuristic)
int32_t sub_140fe9ee0(struct class_141f1a6b8 *this, struct s_140fe9ee0_1 *a2)
{
    uint32_t v1, v2, v4, v6, v10, v12, v16, v19, v20;
    void *v3, *v15;
    struct s_140fe9ee0_32 *v5;
    uint8_t v7, v9;
    struct s_140fe9ee0_33 *v8, *v11;
    uint64_t v13, v14, v18;
    struct s_140fe4300_0 *v17;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)this;
    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = a2->f0xc_32;
    if (((uint8_t)v2 & 0x7c) == 4 && ((uint8_t)v2 & 2) == 0) {
        return 1;
    }
    v3 = (void *)this + 96;
    EnterCriticalSection(v3, v2) /* likely */;
    v4 = a2->f0x0_32;
    *(uint8_t *)shadow_1 = 0;
    v5 = (struct s_140fe9ee0_32 *)sub_140fed820((void *)this + 136, v4, shadow_1);
    if (v5 != NULL) {
        v5->f0x10_32 = v4;
        v6 = v5->f0x14_32;
        v7 = *(uint8_t *)shadow_1;
        v5->f0x14_32 = (((v6 + 1) ^ v6) & 0x3fffffff) ^ v6;
        if (v7 != 0) {
            v8 = (struct s_140fe9ee0_33 *)v5->f0x8_64;
            while (v8 != NULL) {
                v9 = v8->f0x16_8;
                if (v9 == 1 || v9 == 4) {
                    v10 = 1;
                    LeaveCriticalSection(v3) /* likely */;
                    return v10;
                }
                v8 = (struct s_140fe9ee0_33 *)v8->f0x0_64;
            }
        }
        v11 = (struct s_140fe9ee0_33 *)v5->f0x8_64;
        v12 = a2->f0x1a_16 == 3 ? (uint32_t)0x60000003 : 0x20000003;
        while (v11 != NULL) {
            if (v11->f0x16_8 != 2) goto continue_140fe9fea;
            v13 = v11->f0x10_32;
            v14 = AK__MemoryMgr__Malign(v12) /* likely */;
            if (v14 != 0) {
                memcpy(v14, v11->f0x8_64, v13) /* likely */;
                v10 = 1;
                goto L_b25;
            }
            v10 = 52;
            goto L_b25;
        continue_140fe9fea:
            v11 = (struct s_140fe9ee0_33 *)v11->f0x0_64;
        }
        v14 = AK__MemoryMgr__Malign(v12) /* likely */;
        if (v14 == 0) {
            v10 = 52;
            sub_140fece70(v5);
            LeaveCriticalSection(v3) /* likely */;
            return v10;
        }
        LeaveCriticalSection(v3) /* likely */;
        v15 = (void *)(shadow_0 + 8);
        shadow_2 = (uint64_t)v15;
        sub_140fe4300(v15);
        v16 = (uint32_t)sub_140fe4830(v15, 0, a2->f0x4_32, 0, a2->f0x1a_16, 0, a2->f0xc_8 & 1);
        if (v16 != 1) {
            v17 = (struct s_140fe4300_0 *)shadow_2;
            v10 = v16;
        } else {
            v18 = a2->f0x8_32;
            *(uint32_u *)shadow_1 = 0;
            v17 = (struct s_140fe4300_0 *)shadow_2;
            v19 = (uint32_t)sub_140fe4360(v17, v14, v18, shadow_1, 0xffffffff);
            if (v19 != 1) {
                v10 = v19;
            } else {
                v10 = a2->f0x8_32 != *(uint32_u *)shadow_1 ? 2 : v19;
            }
        }
        sub_140fe4300(v17);
        EnterCriticalSection(shadow_0 + 96) /* likely */;
        v13 = v1;
    L_b25:
        if (v10 == 1) {
            v20 = (uint32_t)sub_140fe7b10(v5, v14, (uint32_t)v13, v12, (uint8_t)v10);
            if (v20 == 1) {
                v10 = v20;
                LeaveCriticalSection(v3) /* likely */;
                return v10;
            }
            v10 = v20;
        }
        if (v14 == 0) {
            sub_140fece70(v5);
            LeaveCriticalSection(v3) /* likely */;
            return v10;
        }
        AK__MemoryMgr__Free(v12) /* likely */;
        sub_140fece70(v5);
        LeaveCriticalSection(v3) /* likely */;
        return v10;
    }
    v10 = 2;
    LeaveCriticalSection(v3) /* likely */;
    return v10;
}
