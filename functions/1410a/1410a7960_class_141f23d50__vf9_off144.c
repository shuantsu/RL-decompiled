/* class_141f23d50::vf9_off144 @ 0x1410a7960
 * name: class_141f23d50::vf9_off144 (vtable); C name class_141f23d50__vf9_off144
 * 260 bytes, 16 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a798d EnterCriticalSection (import)
 *   0x1410a7a23 (indirect)
 *   0x1410a7a4a LeaveCriticalSection (import)
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23d50 (slot 9 of its table at +0x90, overrides _purecall)
 * vtable slots:
 *   slot 9 of 0x141f23de8 vtable_141f23de8 [code]
 * interface:
 *   signature: i32@rax class_141f23d50__vf9_off144(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca4a50; /* likely: a class, its layout is in types.h */

struct s_1410a7960_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a7960_32 * */
    uint64_t f0x8_64; /* struct s_1410a7960_33 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7960_32) == 20, "");

struct s_1410a7960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7960_33) == 28, "");

struct s_1410a7960_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[100];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7960_34) == 109, "");

// 0x1410a7960 class_141f23d50__vf9_off144 (260 bytes)
// likely: the result (heuristic)
int32_t class_141f23d50__vf9_off144(struct class_141ca4a50 *this, void *a2)
{
    void *v1, *v9;
    uint32_t v2, v6, v7, v8;
    uint8_t v3;
    struct s_1410a7960_32 *v4;
    uint64_t v5;
    struct s_1410a7960_34 *v10;

    if (*(uint8_t *)((void *)this + 91) != 0) {
        return 2;
    }
    v1 = (void *)this - 96;
    EnterCriticalSection(v1) /* likely */;
    if (*(uint64_u *)((void *)this - 104) == 0) {
        v2 = 46;
        LeaveCriticalSection(v1) /* likely */;
        return v2;
    }
    for (;;) {
        *(uint32_u *)a2 = 0;
        v3 = *(uint8_t *)((void *)this + 88);
        v4 = *(ptr_u *)((void *)this + 80);
        if (v3 != 0) {
            v5 = v3;
            do {
                v4 = (struct s_1410a7960_32 *)v4->f0x0_64;
                v5 = v5 - 1;
            } while (v5 != 0);
        }
        if (v4 == NULL) {
            v6 = 46;
        } else {
            v7 = 0;
            do {
                v8 = v7 + (*(uint32_u *)(v4->f0x8_64 + 24) - v4->f0x10_32);
                *(uint32_u *)a2 = v8;
                v4 = (struct s_1410a7960_32 *)v4->f0x0_64;
                v7 = v8;
            } while (v4 != NULL);
            v6 = 45;
        }
        if (*(uint8_t *)((void *)this - 10) != 0 || *(uint32_u *)((void *)this + 56) > *(uint32_u *)a2) goto continue_1410a7a15;
        v6 = 17;
        v2 = v6;
        LeaveCriticalSection(v1) /* likely */;
        return v2;
    continue_1410a7a15:
        v9 = (void *)this - 48;
        v10 = *(ptr_u *)v9;
        if ((uint8_t)VCALL(v10, 7)(v10, (void *)this - 144) /* likely */ == 0) {
            if (*(uint8_t *)(*(uint64_u *)v9 + 108) == 0) break;
            v6 = 17;
            v2 = v6;
            LeaveCriticalSection(v1) /* likely */;
            return v2;
        }
    }
    v2 = v6;
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
