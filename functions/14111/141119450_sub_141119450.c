/* sub_141119450 @ 0x141119450
 * 2879 bytes, 42 blocks, 701 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411194b1 (indirect)
 *   0x141119556 (indirect)
 *   0x1411195fb (indirect)
 *   0x141119684 (indirect)
 *   0x1411196ea sub_141119300
 *   0x141119702 sub_141119300
 *   0x141119726 sub_141118ad0
 *   0x141119752 sub_141119300
 *   0x141119770 sub_141119300
 *   0x141119799 sub_141118ad0
 *   0x1411197c8 sub_141119300
 *   0x1411197e6 sub_141119300
 *   0x141119812 sub_141118ad0
 *   0x14111983a sub_141119300
 *   0x141119852 sub_141119300
 *   0x141119876 sub_141118ad0
 *   0x1411198a2 sub_141119300
 *   0x1411198c0 sub_141119300
 *   0x1411198e9 sub_141118ad0
 *   0x141119918 sub_141119300
 *   0x141119936 sub_141119300
 *   0x141119963 sub_141118ad0
 *   0x14111998e sub_141119300
 *   0x1411199a6 sub_141119300
 *   0x1411199ce sub_141118ad0
 *   0x1411199fd sub_141119300
 *   0x141119a1b sub_141119300
 *   0x141119a48 sub_141118ad0
 *   0x141119a73 sub_141119300
 *   0x141119a8b sub_141119300
 *   0x141119ac2 (indirect)
 *   0x141119b3f (indirect)
 *   0x141119bbc (indirect)
 *   0x141119c22 sub_141119300
 *   0x141119c3a sub_141119300
 *   0x141119c5e sub_141118ad0
 *   0x141119c8a sub_141119300
 *   0x141119ca8 sub_141119300
 *   0x141119cd1 sub_141118ad0
 *   0x141119cf9 sub_141119300
 *   0x141119d11 sub_141119300
 *   0x141119d35 sub_141118ad0
 *   0x141119d61 sub_141119300
 *   0x141119d7f sub_141119300
 *   0x141119da8 sub_141118ad0
 *   0x141119dd3 sub_141119300
 *   0x141119deb sub_141119300
 *   0x141119e21 (indirect)
 *   0x141119e73 (indirect)
 *   0x141119ed0 sub_141119300
 *   0x141119ee8 sub_141119300
 *   0x141119f0c sub_141118ad0
 *   0x141119f34 sub_141119300
 *   0x141119f4c sub_141119300
 *   0x141119f70 sub_141118ad0
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f41ff0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyMultiBandCo..."
 * class: class_141f41fa8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141119450(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41fa8; /* likely: a class, its layout is in types.h; fields used here: f0x1c_32, f0x40_64, f0x48_64, f0x51_8 */

struct s_141119450_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141119450_2) == 8, "");

struct s_141119450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141119450_33 * */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[52];
    uint64_t f0x68_64; /* struct s_141119450_34 * */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[52];
    uint64_t f0xa8_64; /* struct s_141119450_34 * */
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[52];
    uint64_t f0xe8_64; /* struct s_141119450_34 * */
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141119450_32) == 244, "");

struct s_141119450_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint8_t f0x50_8;
            uint8_t _pad_0x51[87];
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[87];
            uint8_t f0x100_8;
            uint8_t _pad_0x101[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
            uint8_t _pad1_0x58[80];
            uint64_t f0xa8_64;
            uint8_t _pad1_0xb0[80];
            uint64_t f0x100_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141119450_33) == 264, "");

struct s_141119450_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint8_t f0x50_8;
            uint8_t _pad_0x51[87];
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[87];
            uint8_t f0x100_8;
            uint8_t _pad_0x101[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
            uint8_t _pad1_0x58[80];
            uint64_t f0xa8_64;
            uint8_t _pad1_0xb0[80];
            uint64_t f0x100_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141119450_34) == 264, "");

struct s_141119450_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141119450_35) == 12, "");

// 0x141119450 sub_141119450 (2879 bytes)
// likely: that there is no result (heuristic)
void sub_141119450(struct class_141f41fa8 *this, void *a2, struct s_141119450_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v4, v12, v15, v18, v30, v34, v38, v41;
    struct s_141119450_33 *v3, *v7, *v13, *v14, *v20, *v23, *v31, *v32, *v33, *v44, *v46, *v48;
    struct s_141119450_34 *v5, *v9, *v10, *v16, *v17, *v19, *v25, *v27, *v29, *v35, *v36, *v37, *v39,
        *v40, *v42, *v50, *v52, *v54, *v56, *v58, *v60;
    uint8_t v6, v8, v21, v22, v24, v26, v28, v43, v45, v47, v49, v51, v53, v55, v57, v59;
    uint128_t v11;

    v1 = this->f0x1c_32;
    if (v1 == 1) {
        return;
    }
    if (v1 == 2) {
        v2 = VCALL(a2, 1)(a2, 88, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyMultiBandCompressor\\SoundEnginePlugin\\PsyMultiBandCompressorFX.cpp", 303) /* likely */;
        *(uint64_u *)(this->f0x48_64 + 40) = v2;
        v3 = *(ptr_u *)(this->f0x48_64 + 40);
        *(uint128_u *)v3 = 0;
        *(uint128_u *)((void *)v3 + 16) = 0;
        *(uint128_u *)((void *)v3 + 32) = 0;
        *(uint128_u *)((void *)v3 + 48) = 0;
        *(uint128_u *)((void *)v3 + 64) = 0;
        v3->f0x50_64 = 0;
        *(uint32_u *)(this->f0x48_64 + 48) = 1;
        v4 = VCALL(a2, 1)(a2, 88, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyMultiBandCompressor\\SoundEnginePlugin\\PsyMultiBandCompressorFX.cpp", 307) /* likely */;
        *(uint64_u *)(this->f0x48_64 + 104) = v4;
        v5 = *(ptr_u *)(this->f0x48_64 + 104);
        *(uint128_u *)v5 = 0;
        *(uint128_u *)((void *)v5 + 16) = 0;
        *(uint128_u *)((void *)v5 + 32) = 0;
        *(uint128_u *)((void *)v5 + 48) = 0;
        *(uint128_u *)((void *)v5 + 64) = 0;
        v5->f0x50_64 = 0;
        *(uint32_u *)(this->f0x48_64 + 112) = 1;
        v6 = a3->f0x4_32;
        v7 = *(ptr_u *)(this->f0x48_64 + 40);
        v7->f0x50_8 = this->f0x51_8;
        sub_141119300(v7, a2, v6, 0);
        if (v7->f0x50_8 != 0) {
            sub_141119300((void *)v7 + 40, a2, v6, 0);
        }
        sub_141118ad0(*(uint64_u *)(this->f0x48_64 + 40), 3, (float)(int64_t)(uint64_t)a3->f0x0_32, *(uint32_u *)this->f0x40_64);
        v8 = a3->f0x4_32;
        v9 = *(ptr_u *)(this->f0x48_64 + 104);
        v9->f0x50_8 = this->f0x51_8;
        sub_141119300(v9, a2, v8, 0);
        if (v9->f0x50_8 != 0) {
            sub_141119300((void *)v9 + 40, a2, v8, 0);
        }
        v10 = *(ptr_u *)(this->f0x48_64 + 104);
        v11 = *(uint32_u *)this->f0x40_64;
    } else if (v1 == 3) {
        v12 = VCALL(a2, 1)(a2, 176, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyMultiBandCompressor\\SoundEnginePlugin\\PsyMultiBandCompressorFX.cpp", 317) /* likely */;
        *(uint64_u *)(this->f0x48_64 + 40) = v12;
        v13 = *(ptr_u *)(this->f0x48_64 + 40);
        *(uint128_u *)v13 = 0;
        *(uint128_u *)((void *)v13 + 16) = 0;
        *(uint128_u *)((void *)v13 + 32) = 0;
        *(uint128_u *)((void *)v13 + 48) = 0;
        *(uint128_u *)((void *)v13 + 64) = 0;
        v13->f0x50_64 = 0;
        v14 = *(ptr_u *)(this->f0x48_64 + 40);
        *(uint128_u *)((void *)v14 + 88) = 0;
        *(uint128_u *)((void *)v14 + 104) = 0;
        *(uint128_u *)((void *)v14 + 120) = 0;
        *(uint128_u *)((void *)v14 + 136) = 0;
        *(uint128_u *)((void *)v14 + 152) = 0;
        v14->f0xa8_64 = 0;
        *(uint32_u *)(this->f0x48_64 + 48) = 2;
        v15 = VCALL(a2, 1)(a2, 176, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyMultiBandCompressor\\SoundEnginePlugin\\PsyMultiBandCompressorFX.cpp", 322) /* likely */;
        *(uint64_u *)(this->f0x48_64 + 104) = v15;
        v16 = *(ptr_u *)(this->f0x48_64 + 104);
        *(uint128_u *)v16 = 0;
        *(uint128_u *)((void *)v16 + 16) = 0;
        *(uint128_u *)((void *)v16 + 32) = 0;
        *(uint128_u *)((void *)v16 + 48) = 0;
        *(uint128_u *)((void *)v16 + 64) = 0;
        v16->f0x50_64 = 0;
        v17 = *(ptr_u *)(this->f0x48_64 + 104);
        *(uint128_u *)((void *)v17 + 88) = 0;
        *(uint128_u *)((void *)v17 + 104) = 0;
        *(uint128_u *)((void *)v17 + 120) = 0;
        *(uint128_u *)((void *)v17 + 136) = 0;
        *(uint128_u *)((void *)v17 + 152) = 0;
        v17->f0xa8_64 = 0;
        *(uint32_u *)(this->f0x48_64 + 112) = 2;
        v18 = VCALL(a2, 1)(a2, 88, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyMultiBandCompressor\\SoundEnginePlugin\\PsyMultiBandCompressorFX.cpp", 327) /* likely */;
        *(uint64_u *)(this->f0x48_64 + 168) = v18;
        v19 = *(ptr_u *)(this->f0x48_64 + 168);
        *(uint128_u *)v19 = 0;
        *(uint128_u *)((void *)v19 + 16) = 0;
        *(uint128_u *)((void *)v19 + 32) = 0;
        *(uint128_u *)((void *)v19 + 48) = 0;
        *(uint128_u *)((void *)v19 + 64) = 0;
        v19->f0x50_64 = 0;
        *(uint32_u *)(this->f0x48_64 + 176) = 1;
        v20 = *(ptr_u *)(this->f0x48_64 + 40);
        v21 = a3->f0x4_32;
        v20->f0x50_8 = this->f0x51_8;
        sub_141119300(v20, a2, v21, 0);
        if (v20->f0x50_8 != 0) {
            sub_141119300((void *)v20 + 40, a2, v21, 0);
        }
        sub_141118ad0(*(uint64_u *)(this->f0x48_64 + 40), 3, (float)(int64_t)(uint64_t)a3->f0x0_32, *(uint32_u *)this->f0x40_64);
        v22 = a3->f0x4_32;
        v23 = *(ptr_u *)(this->f0x48_64 + 40);
        v23->f0xa8_8 = this->f0x51_8;
        sub_141119300((void *)v23 + 88, a2, v22, 0);
        if (v23->f0xa8_8 != 0) {
            sub_141119300((void *)v23 + 128, a2, v22, 0);
        }
        sub_141118ad0(*(uint64_u *)(this->f0x48_64 + 40) + 88, 7, (float)(int64_t)(uint64_t)a3->f0x0_32, *(uint32_u *)(this->f0x40_64 + 4));
        v24 = a3->f0x4_32;
        v25 = *(ptr_u *)(this->f0x48_64 + 104);
        v25->f0x50_8 = this->f0x51_8;
        sub_141119300(v25, a2, v24, 0);
        if (v25->f0x50_8 != 0) {
            sub_141119300((void *)v25 + 40, a2, v24, 0);
        }
        sub_141118ad0(*(uint64_u *)(this->f0x48_64 + 104), 4, (float)(int64_t)(uint64_t)a3->f0x0_32, *(uint32_u *)this->f0x40_64);
        v26 = a3->f0x4_32;
        v27 = *(ptr_u *)(this->f0x48_64 + 104);
        v27->f0xa8_8 = this->f0x51_8;
        sub_141119300((void *)v27 + 88, a2, v26, 0);
        if (v27->f0xa8_8 != 0) {
            sub_141119300((void *)v27 + 128, a2, v26, 0);
        }
        sub_141118ad0(*(uint64_u *)(this->f0x48_64 + 104) + 88, 3, (float)(int64_t)(uint64_t)a3->f0x0_32, *(uint32_u *)(this->f0x40_64 + 4));
        v28 = a3->f0x4_32;
        v29 = *(ptr_u *)(this->f0x48_64 + 168);
        v29->f0x50_8 = this->f0x51_8;
        sub_141119300(v29, a2, v28, 0);
        if (v29->f0x50_8 != 0) {
            sub_141119300((void *)v29 + 40, a2, v28, 0);
        }
        v10 = *(ptr_u *)(this->f0x48_64 + 168);
        v11 = *(uint32_u *)(this->f0x40_64 + 4);
    } else {
        if (v1 != 4) {
            return;
        }
        v30 = VCALL(a2, 1)(a2, 264, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyMultiBandCompressor\\SoundEnginePlugin\\PsyMultiBandCompressorFX.cpp", 345) /* likely */;
        *(uint64_u *)(this->f0x48_64 + 40) = v30;
        v31 = *(ptr_u *)(this->f0x48_64 + 40);
        *(uint128_u *)v31 = 0;
        *(uint128_u *)((void *)v31 + 16) = 0;
        *(uint128_u *)((void *)v31 + 32) = 0;
        *(uint128_u *)((void *)v31 + 48) = 0;
        *(uint128_u *)((void *)v31 + 64) = 0;
        v31->f0x50_64 = 0;
        v32 = *(ptr_u *)(this->f0x48_64 + 40);
        *(uint128_u *)((void *)v32 + 88) = 0;
        *(uint128_u *)((void *)v32 + 104) = 0;
        *(uint128_u *)((void *)v32 + 120) = 0;
        *(uint128_u *)((void *)v32 + 136) = 0;
        *(uint128_u *)((void *)v32 + 152) = 0;
        v32->f0xa8_64 = 0;
        v33 = *(ptr_u *)(this->f0x48_64 + 40);
        *(uint128_u *)((void *)v33 + 176) = 0;
        *(uint128_u *)((void *)v33 + 192) = 0;
        *(uint128_u *)((void *)v33 + 208) = 0;
        *(uint128_u *)((void *)v33 + 224) = 0;
        *(uint128_u *)((void *)v33 + 240) = 0;
        v33->f0x100_64 = 0;
        *(uint32_u *)(this->f0x48_64 + 48) = 3;
        v34 = VCALL(a2, 1)(a2, 264, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyMultiBandCompressor\\SoundEnginePlugin\\PsyMultiBandCompressorFX.cpp", 351) /* likely */;
        *(uint64_u *)(this->f0x48_64 + 104) = v34;
        v35 = *(ptr_u *)(this->f0x48_64 + 104);
        *(uint128_u *)v35 = 0;
        *(uint128_u *)((void *)v35 + 16) = 0;
        *(uint128_u *)((void *)v35 + 32) = 0;
        *(uint128_u *)((void *)v35 + 48) = 0;
        *(uint128_u *)((void *)v35 + 64) = 0;
        v35->f0x50_64 = 0;
        v36 = *(ptr_u *)(this->f0x48_64 + 104);
        *(uint128_u *)((void *)v36 + 88) = 0;
        *(uint128_u *)((void *)v36 + 104) = 0;
        *(uint128_u *)((void *)v36 + 120) = 0;
        *(uint128_u *)((void *)v36 + 136) = 0;
        *(uint128_u *)((void *)v36 + 152) = 0;
        v36->f0xa8_64 = 0;
        v37 = *(ptr_u *)(this->f0x48_64 + 104);
        *(uint128_u *)((void *)v37 + 176) = 0;
        *(uint128_u *)((void *)v37 + 192) = 0;
        *(uint128_u *)((void *)v37 + 208) = 0;
        *(uint128_u *)((void *)v37 + 224) = 0;
        *(uint128_u *)((void *)v37 + 240) = 0;
        v37->f0x100_64 = 0;
        *(uint32_u *)(this->f0x48_64 + 112) = 3;
        v38 = VCALL(a2, 1)(a2, 176, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyMultiBandCompressor\\SoundEnginePlugin\\PsyMultiBandCompressorFX.cpp", 357) /* likely */;
        *(uint64_u *)(this->f0x48_64 + 168) = v38;
        v39 = *(ptr_u *)(this->f0x48_64 + 168);
        *(uint128_u *)v39 = 0;
        *(uint128_u *)((void *)v39 + 16) = 0;
        *(uint128_u *)((void *)v39 + 32) = 0;
        *(uint128_u *)((void *)v39 + 48) = 0;
        *(uint128_u *)((void *)v39 + 64) = 0;
        v39->f0x50_64 = 0;
        v40 = *(ptr_u *)(this->f0x48_64 + 168);
        *(uint128_u *)((void *)v40 + 88) = 0;
        *(uint128_u *)((void *)v40 + 104) = 0;
        *(uint128_u *)((void *)v40 + 120) = 0;
        *(uint128_u *)((void *)v40 + 136) = 0;
        *(uint128_u *)((void *)v40 + 152) = 0;
        v40->f0xa8_64 = 0;
        *(uint32_u *)(this->f0x48_64 + 176) = 2;
        v41 = VCALL(a2, 1)(a2, 88, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyMultiBandCompressor\\SoundEnginePlugin\\PsyMultiBandCompressorFX.cpp", 362) /* likely */;
        *(uint64_u *)(this->f0x48_64 + 232) = v41;
        v42 = *(ptr_u *)(this->f0x48_64 + 232);
        *(uint128_u *)v42 = 0;
        *(uint128_u *)((void *)v42 + 16) = 0;
        *(uint128_u *)((void *)v42 + 32) = 0;
        *(uint128_u *)((void *)v42 + 48) = 0;
        *(uint128_u *)((void *)v42 + 64) = 0;
        v42->f0x50_64 = 0;
        *(uint32_u *)(this->f0x48_64 + 240) = 1;
        v43 = a3->f0x4_32;
        v44 = *(ptr_u *)(this->f0x48_64 + 40);
        v44->f0x50_8 = this->f0x51_8;
        sub_141119300(v44, a2, v43, 0);
        if (v44->f0x50_8 != 0) {
            sub_141119300((void *)v44 + 40, a2, v43, 0);
        }
        sub_141118ad0(*(uint64_u *)(this->f0x48_64 + 40), 3, (float)(int64_t)(uint64_t)a3->f0x0_32, *(uint32_u *)this->f0x40_64);
        v45 = a3->f0x4_32;
        v46 = *(ptr_u *)(this->f0x48_64 + 40);
        v46->f0xa8_8 = this->f0x51_8;
        sub_141119300((void *)v46 + 88, a2, v45, 0);
        if (v46->f0xa8_8 != 0) {
            sub_141119300((void *)v46 + 128, a2, v45, 0);
        }
        sub_141118ad0(*(uint64_u *)(this->f0x48_64 + 40) + 88, 7, (float)(int64_t)(uint64_t)a3->f0x0_32, *(uint32_u *)(this->f0x40_64 + 4));
        v47 = a3->f0x4_32;
        v48 = *(ptr_u *)(this->f0x48_64 + 40);
        v48->f0x100_8 = this->f0x51_8;
        sub_141119300((void *)v48 + 176, a2, v47, 0);
        if (v48->f0x100_8 != 0) {
            sub_141119300((void *)v48 + 216, a2, v47, 0);
        }
        sub_141118ad0(*(uint64_u *)(this->f0x48_64 + 40) + 176, 7, (float)(int64_t)(uint64_t)a3->f0x0_32, *(uint32_u *)(this->f0x40_64 + 8));
        v49 = a3->f0x4_32;
        v50 = *(ptr_u *)(this->f0x48_64 + 104);
        v50->f0x50_8 = this->f0x51_8;
        sub_141119300(v50, a2, v49, 0);
        if (v50->f0x50_8 != 0) {
            sub_141119300((void *)v50 + 40, a2, v49, 0);
        }
        sub_141118ad0(*(uint64_u *)(this->f0x48_64 + 104), 4, (float)(int64_t)(uint64_t)a3->f0x0_32, *(uint32_u *)this->f0x40_64);
        v51 = a3->f0x4_32;
        v52 = *(ptr_u *)(this->f0x48_64 + 104);
        v52->f0xa8_8 = this->f0x51_8;
        sub_141119300((void *)v52 + 88, a2, v51, 0);
        if (v52->f0xa8_8 != 0) {
            sub_141119300((void *)v52 + 128, a2, v51, 0);
        }
        sub_141118ad0(*(uint64_u *)(this->f0x48_64 + 104) + 88, 3, (float)(int64_t)(uint64_t)a3->f0x0_32, *(uint32_u *)(this->f0x40_64 + 4));
        v53 = a3->f0x4_32;
        v54 = *(ptr_u *)(this->f0x48_64 + 104);
        v54->f0x100_8 = this->f0x51_8;
        sub_141119300((void *)v54 + 176, a2, v53, 0);
        if (v54->f0x100_8 != 0) {
            sub_141119300((void *)v54 + 216, a2, v53, 0);
        }
        sub_141118ad0(*(uint64_u *)(this->f0x48_64 + 104) + 176, 7, (float)(int64_t)(uint64_t)a3->f0x0_32, *(uint32_u *)(this->f0x40_64 + 8));
        v55 = a3->f0x4_32;
        v56 = *(ptr_u *)(this->f0x48_64 + 168);
        v56->f0x50_8 = this->f0x51_8;
        sub_141119300(v56, a2, v55, 0);
        if (v56->f0x50_8 != 0) {
            sub_141119300((void *)v56 + 40, a2, v55, 0);
        }
        sub_141118ad0(*(uint64_u *)(this->f0x48_64 + 168), 4, (float)(int64_t)(uint64_t)a3->f0x0_32, *(uint32_u *)(this->f0x40_64 + 4));
        v57 = a3->f0x4_32;
        v58 = *(ptr_u *)(this->f0x48_64 + 168);
        v58->f0xa8_8 = this->f0x51_8;
        sub_141119300((void *)v58 + 88, a2, v57, 0);
        if (v58->f0xa8_8 != 0) {
            sub_141119300((void *)v58 + 128, a2, v57, 0);
        }
        sub_141118ad0(*(uint64_u *)(this->f0x48_64 + 168) + 88, 3, (float)(int64_t)(uint64_t)a3->f0x0_32, *(uint32_u *)(this->f0x40_64 + 8));
        v59 = a3->f0x4_32;
        v60 = *(ptr_u *)(this->f0x48_64 + 232);
        v60->f0x50_8 = this->f0x51_8;
        sub_141119300(v60, a2, v59, 0);
        if (v60->f0x50_8 != 0) {
            sub_141119300((void *)v60 + 40, a2, v59, 0);
        }
        v10 = *(ptr_u *)(this->f0x48_64 + 232);
        v11 = *(uint32_u *)(this->f0x40_64 + 8);
    }
    sub_141118ad0(v10, 4, (float)(int64_t)(uint64_t)a3->f0x0_32, v11);
    return;
}
