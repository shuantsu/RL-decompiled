/* sub_1403732e0 @ 0x1403732e0
 * 345 bytes, 21 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140373369 __chkstk
 *   0x14037337c memcpy (import)
 *   0x14037340d (indirect)
 *   0x14037341a __security_check_cookie
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 68, class_141a68688 slot 68, class_141a8a730 slot 68, class_141a8a9a8 slot 68, class_141a8acf0 slot 68, class_141a8afa0 slot 68, class_141a8b210 slot 68, class_141a8b488 slot 68, … (1895 in all)
 * vtable slots:
 *   slot 68 of 0x141a68418 vtable_141a68418 [code]
 *   slot 68 of 0x141a68688 vtable_141a68688 [code]
 *   slot 68 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 68 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 68 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 68 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 68 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 68 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 68 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 68 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 68 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 68 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 68 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 68 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 68 of 0x141b51718 vtable_141b51718 [code]
 *   slot 68 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: void sub_1403732e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403732e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1403732e0_33 * */
    uint8_t _pad_0x90[160];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[18];
    uint16_t f0x146_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403732e0_1) == 328, "");

struct s_1403732e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403732e0_32) == 544, "");

struct s_1403732e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403732e0_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1403732e0_33 * */
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403732e0_33) == 208, "");

struct s_1403732e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403732e0_34) == 492, "");

struct s_1403732e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403732e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403732e0_35) == 88, "");

struct s_1403732e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403732e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403732e0_36) == 136, "");

// 0x1403732e0 sub_1403732e0 (345 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1403732e0(void *a1, struct s_1403732e0_1 *a2, uint64_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v8, v9, v10;
    struct s_1403732e0_33 *v6;
    struct s_1403732e0_32 *v7;
    struct s_1403732e0_35 *v11;
    struct s_1403732e0_36 *v12;
    void *v13;
    uint8_t local_48[32];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = r14;
    local_18 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    shadow_3 = r12;
    if ((a2->f0x130_32 & 0x20000000) != 0) {
        v1 = a2->f0x146_16;
        if (v1 != 0) {
            v2 = ((uint64_t)v1 + 7) & 0xfffffffffffffff8;
            v3 = v2 + 15;
            if (v3 <= v2) {
                v3 = 0xffffffffffffff0;
            }
            __chkstk();
            v4 = (uint64_t)local_48 - (v3 & 0xfffffffffffffff0) + 32;
            v5 = v1;
        } else {
            v4 = 0;
            v5 = 0;
        }
        memcpy(v4, a3, v5) /* likely */;
        v6 = (struct s_1403732e0_33 *)a2->f0x88_64;
        if (v6 == NULL) {
            v7 = *(ptr_u *)a1;
            ((fn_t)v7->f0x218_64)() /* likely */;
            return;
        }
        do {
            v8 = v6->f0x78_64;
            if (((uint32_t)v8 & 0x480) != 128) break;
            v9 = (int32_t)v6->f0x98_32;
            if (!((v8 >> 46) & 1)) goto continue_1403733f5;
            if ((*(uint32_u *)(v6->f0x50_64 + 488) & 0x10000) == 0) goto continue_1403733f5;
            v10 = v9 + v4;
            v11 = *(ptr_u *)v10;
            if (v11 == NULL) goto continue_1403733f5;
            v12 = (struct s_1403732e0_36 *)v11->f0x50_64;
            v13 = (void *)v6->f0xc8_64;
            if (v12 == NULL) {
                *(uint64_u *)v10 = 0;
            } else {
                while (v12 != v13) {
                    v12 = (struct s_1403732e0_36 *)v12->f0x80_64;
                    if (v12 == NULL) {
                        *(uint64_u *)v10 = 0;
                        break;
                    }
                }
            }
        continue_1403733f5:
            v6 = (struct s_1403732e0_33 *)v6->f0x60_64;
        } while (v6 != NULL);
        v7 = *(ptr_u *)a1;
    } else {
        v7 = *(ptr_u *)a1;
    }
    ((fn_t)v7->f0x218_64)() /* likely */;
    return;
}
