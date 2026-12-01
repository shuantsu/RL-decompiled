/* class_14200fd78::vf25 @ 0x1413bee10
 * name: class_14200fd78::vf25 (vtable); C name class_14200fd78__vf25
 * 674 bytes, 29 blocks, 160 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1413bee7e EnterCriticalSection (import)
 *   0x1413beea6 LeaveCriticalSection (import)
 *   0x1413beed8 sub_141375120
 *   0x1413bef2d sub_1413751c0
 *   0x1413bef9e (indirect)
 *   0x1413befd2 sub_141375120
 *   0x1413beff6 sub_1413b74a0
 *   0x1413bf048 sub_141375120
 *   0x1413bf065 sub_1413b6aa0
 *   0x1413bf07c LeaveCriticalSection (import)
 *   0x1413bf08a sub_1413b87e0
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1413bee10: likely: the text leaves out a computation its likely facts hide: add at 0x1413bef25 from and at 0x1413bef1d (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1413bef2d
 * class: class_14200fd78 (slot 25, introduced)
 * vtable slots:
 *   slot 25 of 0x14200fd78 vtable_14200fd78 [code]
 * interface:
 *   signature: void class_14200fd78__vf25(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fd78; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1413bee10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413bee10_33 * */
    uint8_t _pad_0x20[96];
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bee10_32) == 144, "");

struct s_1413bee10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bee10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bee10_33) == 72, "");

struct s_1413bee10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_1413bee10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bee10_34) == 280, "");

struct s_1413bee10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* struct s_1413bee10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bee10_35) == 48, "");

struct s_1413bee10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bee10_36) == 16, "");

struct s_1413bee10_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bee10_37) == 24, "");

struct s_1413bee10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bee10_38) == 16, "");

struct s_1413bee10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bee10_39) == 16, "");

// 0x1413bee10 class_14200fd78__vf25 (674 bytes)
// likely: that there is no result (heuristic)
void class_14200fd78__vf25(struct class_14200fd78 *this, void *a2)
{
    struct s_1413bee10_35 *v1;
    uint64_t v2, v4, v5, v7, v8, v12, v13, v14, v17;
    struct s_1413bee10_32 *v3;
    struct s_1413bee10_36 *v6;
    int64_t v9, v11, v15;
    struct s_1413bee10_37 *v10;
    struct s_1413bee10_39 *v16;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x38_64 + 24) + 64) + 272);
    if (v1 == NULL) {
        return;
    }
    shadow_2 = 0;
    for (;;) {
        v2 = this->f0x38_64 + 152;
        EnterCriticalSection(v2) /* likely */;
        v3 = (struct s_1413bee10_32 *)this->f0x38_64;
        v4 = v1->f0x24_32;
        if (v4 >= v3->f0x88_64) {
            LeaveCriticalSection(v2) /* likely */;
            break;
        }
        v5 = *(uint64_u *)(v3->f0x80_64 + (v4 << 3));
        LeaveCriticalSection(v2) /* likely */;
        v6 = (struct s_1413bee10_36 *)shadow_2;
        if (v6 != NULL) {
            v7 = v1->f0x18_64 & 0xfffffffffffffffc;
            v8 = sub_141375120(v7 + 12, *(uint64_u *)v7 & 0x7fffffffffffffff, 5381);
            v6 = (struct s_1413bee10_36 *)shadow_2;
            v9 = v6->f0x8_64 & v8;
            v10 = (void *)v6 + 16 + (v9 << 5);
            if (v10->f0x0_64 != -2) {
                if (v10->f0x8_64 == (uint64_t)v9) {
                    v11 = v9;
                    for (;;) {
                        if (v10->f0x8_64 == (uint64_t)v9) {
                            v12 = sub_141373b20((v10->f0x10_64 & 0xfffffffffffffffc) + 12, (v1->f0x18_64 & 0xfffffffffffffffc) + 12);
                            v6 = (struct s_1413bee10_36 *)shadow_2;
                            if ((uint32_t)v12 == 0) break;
                        }
                        v11 = v10->f0x0_64;
                        if (v11 == -1) goto L_b16;
                        v10 = (void *)v6 + 16 + (v11 << 5);
                    }
                    if (v11 >= 0) {
                        if (v6 != NULL) {
                            if (v11 <= (int64_t)v6->f0x8_64) goto continue_b24;
                        }
                    }
                }
            }
        }
    L_b16:
        if (v5 != 0) {
            VCALL(a2, 1)(a2, this, v5, (v1->f0x18_64 & 0xfffffffffffffffc) + 12) /* likely */;
            v6 = (struct s_1413bee10_36 *)shadow_2;
        }
        shadow_0 = 1;
        shadow_3 = (uint64_t)&v1->f0x18_64;
        if (v6 != NULL) {
            v13 = v1->f0x18_64 & 0xfffffffffffffffc;
            v14 = sub_141375120(v13 + 12, *(uint64_u *)v13 & 0x7fffffffffffffff, 5381);
            v15 = sub_1413b74a0(&shadow_2, &shadow_3, *(uint64_u *)(shadow_2 + 8) & v14);
            if (v15 >= 0) {
                v16 = (struct s_1413bee10_39 *)shadow_2;
                if (v16 != NULL && v15 <= (int64_t)v16->f0x8_64) {
                    *(uint8_t *)((void *)v16 + (v15 << 5) + 40) = shadow_0;
                    goto continue_b24;
                }
            }
        }
        v17 = v1->f0x18_64 & 0xfffffffffffffffc;
        local_48 = (uint64_t)&v1->f0x18_64;
        local_40 = (uint64_t)&shadow_0;
        sub_1413b6aa0(&shadow_2, &shadow_2, &local_48, sub_141375120(v17 + 12, *(uint64_u *)v17 & 0x7fffffffffffffff, 5381));
    continue_b24:
        v1 = (struct s_1413bee10_35 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    sub_1413b87e0(&shadow_2);
    return;
}
