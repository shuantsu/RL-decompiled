/* class_142070dd0::vf16 @ 0x141745870
 * name: class_142070dd0::vf16 (vtable); C name class_142070dd0__vf16
 * 476 bytes, 24 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174589f ordinal_15 (import)
 *   0x1417458ad ordinal_14 (import)
 *   0x1417458c8 sub_1413b7410
 *   0x141745900 strcpy_s (import)
 *   0x141745938 getnameinfo (import)
 *   0x14174594e sub_141374040
 *   0x141745993 sub_141745d20
 *   0x1417459b8 (indirect)
 *   0x1417459ce ordinal_57 (import)
 *   0x1417459e0 ordinal_52 (import)
 *   0x141745a3a __security_check_cookie
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142070dd0 (slot 16, overrides _purecall) [likely]
 * vtable slots:
 *   slot 16 of 0x142070dd0 vtable_142070dd0 [code]
 * interface:
 *   signature: void class_142070dd0__vf16(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070dd0; /* likely: a class, its layout is in types.h; fields used here: f0xa_16, f0xc_32, f0x28_64, f0x30_32 */

struct s_141745870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141745870_32) == 16, "");

struct s_141745870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141745870_33) == 32, "");

// 0x141745870 class_142070dd0__vf16 (476 bytes)
// likely: that there is no result (heuristic)
void class_142070dd0__vf16(struct class_142070dd0 *this, void *a2, void *a3, void *a4, uint32_t a5)
{
    int64_t v1;
    struct s_141745870_32 *v2;
    uint64_t v3, v4, v12, v13;
    void *v5, *v6, *v8, *v10;
    uint32_t v7, v11;
    struct s_141745870_33 *v9;
    uint64_t local_488;
    uint64_t local_480;
    uint64_t local_478;
    uint8_t local_470[40];
    uint8_t local_448[1040];

    *(uint32_u *)a2 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(this->f0xa_16) /* likely */;
    *(uint32_u *)a3 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be58)(this->f0xc_32) /* likely */;
    if (a4 != NULL) {
        v1 = sub_1413b7410((void *)this + 40, a3);
        if (v1 >= 0 && (uint64_t)this != 0xffffffffffffffd8) {
            v2 = (struct s_141745870_32 *)this->f0x28_64;
            if (v2 != NULL && v1 <= (int64_t)v2->f0x8_64) {
                strcpy_s(a4, a5, (*(uint64_u *)((void *)v2 + (v1 << 5) + 40) & 0xfffffffffffffffc) + 12) /* likely */;
                goto L_b12;
            }
        }
        if ((uint32_t)getnameinfo((void *)this + 8, 16, a4, a5, local_470, 32, 1) /* likely */ != 0) {
            *(uint8_t *)a4 = 0;
        }
        sub_141374040(&local_488, a4);
        local_480 = (uint64_t)a3;
        local_478 = (uint64_t)&local_488;
        v3 = 4;
        v4 = 5381;
        do {
            v4 = v4 * 0x1003f + *(uint8_t *)(a3 + v3 - 1);
            v3 = v3 - 1;
        } while (v3 != 0);
        sub_141745d20((void *)this + 40, (void *)this + 40, &local_480, v4);
        v5 = (void *)(local_488 & 0xfffffffffffffffc);
        v6 = v5 + 8;
        v7 = *(uint32_u *)v6;
        *(uint32_u *)v6 = v7 - 1;
        if (v7 == 1) {
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v5) /* likely */;
        }
    }
L_b12:
    if (this->f0x30_32 == 0) {
        if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4beb0)(local_448, 1025) /* likely */ == 0) {
            v9 = (struct s_141745870_33 *)((fn_t)*(uint64_u *)&g_141a4bea8)(local_448) /* likely */;
            if (v9 != NULL) {
                v10 = (void *)v9->f0x18_64;
                if (*(uint64_u *)v10 != 0) {
                    v11 = this->f0xc_32;
                    v12 = 0;
                    v13 = 0;
                    while (*(uint32_u *)*(uint64_u *)(v10 + v12) != v11) {
                        v13 = v13 + 1;
                        v12 = v13 << 3;
                        if (*(uint64_u *)(v10 + v12) == 0) goto L_b21;
                    }
                    this->f0x30_32 = *(uint32_u *)a3;
                }
            }
        }
    }
L_b21:
    if (this->f0x30_32 == *(uint32_u *)a3) {
        *(uint32_u *)a3 = 0x7f000001;
    }
    return;
}
